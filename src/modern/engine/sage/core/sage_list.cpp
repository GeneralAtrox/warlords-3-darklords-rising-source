// xclist.cpp

#include "engine/sage/core/sage4.h"

#include "engine/sage/core/debug.h"
#define DL 9


xcList::xcList(xWORD p_nSize, xWORD p_nNumPerBlock)
{
	m_nNumPerBlock = p_nNumPerBlock;

	xDWORD nodesize = (xDWORD) (sizeof(BOOL) + p_nSize + sizeof(xNODE));

	m_pBlock = (xNODEBLOCK *) xAllocMem(sizeof(xNODEBLOCK) + (xDWORD)p_nNumPerBlock*nodesize);
	if (m_pBlock) {
		m_pBlock->pNext = NULL;
		m_pBlock->nMax = p_nNumPerBlock;
		m_pBlock->pUsed = (BOOL *)  ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK));
		m_pBlock->pNode = (xNODE *) ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK) + p_nNumPerBlock*sizeof(BOOL));
		m_pBlock->pData = (xBYTE *) ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK) + p_nNumPerBlock*sizeof(BOOL) + p_nNumPerBlock*sizeof(xNODE));

		for (xWORD i=0; i<p_nNumPerBlock; i++) {
			m_pBlock->pUsed[i] = FALSE;
		}
	}

	m_pHead = NULL;
	m_pTail = NULL;
	m_nItemSize = p_nSize;
	m_nCount = 0;

	xSetIndex(0);
	xSetCurrent(NULL);
	xSetSearchFlags(0L);

}

xcList::~xcList(void)
{
	xNODEBLOCK *nb,*next;

	// Free any nodes remaining
	for (nb = m_pBlock; nb; ) {
		next = nb->pNext;

		xFreeMem(nb);

		nb = next;
	}
}

void xcList::xRemoveAll(void)
{

	// A weird bug was happening !!
	// Nodes in different NODEBLOCKS were not being marked as freed
	// So in remove all I have decided to kill all NODEBLOCKS bar 1
	// SCF
#if 0
	xINT iCount,i;

	iCount = (xINT) xCount();
	for (i=0;i<iCount;i++) {
		remove_from(0);
	}
#else
	xNODEBLOCK *nb,*next;

	// Free any nodes remaining
	xBOOL fFirst=TRUE;
	for (nb = m_pBlock; nb; ) {
		next = nb->pNext;
		if (!fFirst) {
			xFreeMem(nb);
		} else {
			fFirst = FALSE;
		}
		nb = next;
	}

	// Re-Init the first block
	m_pBlock->pNext = NULL;
	m_pBlock->nMax = m_nNumPerBlock;
	m_pBlock->pUsed = (BOOL *)  ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK));
	m_pBlock->pNode = (xNODE *) ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK) + m_nNumPerBlock*sizeof(BOOL));
	m_pBlock->pData = (xBYTE *) ((xBYTE *)m_pBlock + sizeof(xNODEBLOCK) + m_nNumPerBlock*sizeof(BOOL) + m_nNumPerBlock*sizeof(xNODE));

	for (xWORD i=0; i<m_nNumPerBlock; i++) {
		m_pBlock->pUsed[i] = FALSE;
	}

	m_pHead = NULL;
	m_pTail = NULL;
	m_nCount = 0;

	xSetIndex(0);
	xSetCurrent(NULL);
	xSetSearchFlags(0L);
#endif

}


// List functions
void xcList::xAppend(void *p_pData)  // Add at end of list
{
	//debugMsg((DL+0,"xcList::xAppend  entry cnt=%d\n",m_nCount));
	xAddIndex(p_pData, m_nCount, xk_AFTER);
	//debugMsg((DL+0,"xcList::xAppend  exit\n"));
}

void xcList::xAdd(void *p_pData)	  // Add After
{
	xAddIndex(p_pData, xGetIndex(), xk_AFTER);
}

void xcList::xInsert(void *p_pData)  // Insert Before
{
	xAddIndex(p_pData, xGetIndex(), xk_BEFORE);
}

void xcList::xModify(void *p_pData)  
{
	xModifyIndex(p_pData, xGetIndex());
}

void xcList::xRemove(void)  // Remove Current
{
	xRemoveIndex(xGetIndex());
}

void xcList::xAddIndex(void *p_pData, xWORD p_nIndex, xWORD p_nAfter)  
{
	xNODE *pBefore;
	xNODE *pAfter, *pNew;

	//debugMsg((DL+1,"xcList::xAddIndex  entry ind=%d\n",p_nIndex));
	if (!m_pBlock) return;
	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;
	//debugMsg((DL+1,"xcList::xAddIndex  mod'd index=%d\n",p_nIndex));


	if (p_nAfter == xk_AFTER) {
		pBefore = node_at(p_nIndex);
		pAfter = (pBefore) ? pBefore->pNext : NULL;
	} else {
		pAfter  = node_at(p_nIndex);
 		pBefore = (pAfter) ? pAfter->pPrev : NULL;
	}
	//debugMsg((DL+1,"xcList::xAddIndex  got before and after\n"));

	pNew = get_free_node();
	//debugMsg((DL+1,"xcList::xAddIndex  got new node\n"));
	if (!pNew) return;
	//debugMsg((DL+1,"xcList::xAddIndex       and it was legal!\n"));
	
	memcpy(pNew->pData, p_pData, m_nItemSize);
	//debugMsg((DL+1,"xcList::xAddIndex  Copied data\n"));
	if (pBefore && pAfter) {
		pNew->pPrev = pBefore;
		pNew->pNext = pAfter;
		pBefore->pNext = pNew;
		pAfter->pPrev = pNew;
	} else if (pBefore) {
		pNew->pPrev = pBefore;
		pBefore->pNext = pNew;
		pNew->pNext = NULL;
		m_pTail = pNew;
	} else if (pAfter) {
		pNew->pNext = pAfter;
		pAfter->pPrev = pNew;
		pNew->pPrev = NULL;
		m_pHead = pNew;
	} else {
		pNew->pNext = NULL;
		m_pTail = pNew;
		pNew->pPrev = NULL;
		m_pHead = pNew;
	}

	//debugMsg((DL+1,"xcList::xAddIndex  about to set index\n"));
	if (p_nAfter == xk_AFTER)
		xSetIndex(xGetIndex()+1);
	//debugMsg((DL+1,"xcList::xAddIndex  about to set current\n"));
	xSetCurrent(pNew);

	//debugMsg((DL+1,"xcList::xAddIndex  exit\n"));
}

void xcList::xRemoveIndex(xWORD p_nIndex)  
{
	if (!m_pBlock) return;
	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;

	remove_from(p_nIndex);

	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	xSetIndex(p_nIndex);
	xSetCurrent(node_at(p_nIndex));
}

void xcList::xModifyIndex(void *p_pData, xWORD p_nIndex)  
{
	if (!m_pBlock) return;
	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;

	xNODE *pNode = node_at(p_nIndex);
	memcpy(pNode->pData, p_pData, m_nItemSize);
}

// Iterator Virtual functions
void *xcList::xGetFirst(xDWORD p_lFlags)
{
	xSetCurrent(m_pHead);
	xSetIndex(0);
	xSetSearchFlags(p_lFlags);
	return (m_pHead) ? m_pHead->pData : NULL;
}

void *xcList::xGetLast(xDWORD p_lFlags)
{
	xSetCurrent(m_pTail);
	xSetIndex(m_nCount-1);
	xSetSearchFlags(p_lFlags);
	return (m_pTail) ? m_pTail->pData : NULL;
}

void *xcList::xGetPrevious(xWORD p_nNumber)
{
	xNODE *pNode;

	pNode = (xNODE *) xGetCurrent();

	for (xWORD i=0; i<p_nNumber && pNode; i++) {
		pNode = pNode->pPrev;	
	}
	xSetCurrent(pNode);
	xSetIndex(max(0,xGetIndex()-p_nNumber));
	return (pNode) ? pNode->pData : NULL;
}

void *xcList::xGetNext(xWORD p_nNumber)
{
	xNODE *pNode;

	pNode = (xNODE *) xGetCurrent();

	for (xWORD i=0; i<p_nNumber && pNode; i++) {
		pNode = pNode->pNext;	
	}
	xSetCurrent(pNode);
	xSetIndex(min(m_nCount-1,xGetIndex()+p_nNumber));
	return (pNode) ? pNode->pData : NULL;
}

void xcList::xAdvance(xWORD p_nNumber)
{
	xGetNext(p_nNumber);
}

void xcList::xRetreat(xWORD p_nNumber)
{
	xGetPrevious(p_nNumber);
}

void *xcList::xGetAt(xWORD p_nIndex)
{
	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;

	xNODE *pNode = node_at(p_nIndex);

	xSetCurrent(pNode);
	xSetIndex(p_nIndex);
	return (pNode) ? pNode->pData : NULL;
}

void xcList::xMoveTo(xWORD p_nIndex)
{
	xGetAt(p_nIndex);
}

xWORD xcList::xCount(xDWORD p_lFlags)
{
	return m_nCount;
}

xNODE *xcList::node_at(xWORD p_nIndex)
{
	xNODE *pNode;

	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;

	pNode = m_pHead;
	for (xWORD i=0; i<p_nIndex && pNode; i++) {
		pNode = pNode->pNext;
	}

	return pNode;
}

void xcList::remove_from(xWORD p_nIndex)
{
	if (p_nIndex >= m_nCount) p_nIndex = m_nCount-1;
	if (p_nIndex < 0) p_nIndex = 0;

	xNODE *pNode = node_at(p_nIndex);
	xNODE *pBefore,*pAfter;

	if (!pNode) return;
	pBefore = pNode->pPrev;
	pAfter  = pNode->pNext;
	
	if (pBefore && pAfter) {
		pBefore->pNext = pAfter;
		pAfter->pPrev = pBefore;
	} else if (pBefore) {
		pBefore->pNext = NULL;
		m_pTail = pBefore;
	} else if (pAfter) {
		pAfter->pPrev = NULL;
		m_pHead = pAfter;
	} else {
		m_pHead = NULL;
		m_pTail = NULL;
	}
	
	*pNode->pUsageFlag = FALSE;
	m_nCount -= 1;

	return;
}

xNODE *xcList::get_free_node(void)
{
	xNODEBLOCK *nb,*nblast=NULL;
	BOOL fFound = FALSE;
	xWORD i;
	xNODE *pNode = NULL;
	xBYTE *bptr;

	//debugMsg((DL+2,"xcList::get_free_node  entry\n"));

	// Look through all blocks till I find a free node
	nb = m_pBlock;
	while (nb && !fFound) {
		//debugMsg((DL+2,"xcList::get_free_node  mainloop\n"));
		//if (nb && nb->pNext) {
		//	debugMsg((DL+2,"xcList::get_free_node  nb & next\n" ));
		//} else {
		//	debugMsg((DL+2,"xcList::get_free_node  not nb & next\n" ));
		//}
		for (i=0; i < nb->nMax; i++) {
			//debugMsg((DL+2,"xcList::get_free_node  innerloop\n"));
			if (!nb->pUsed[i]) {
				//debugMsg((DL+2,"xcList::get_free_node  found one\n"));
				fFound = TRUE;
				nb->pUsed[i] = TRUE;
				pNode = &(nb->pNode[i]);
				pNode->pNext = NULL;
				pNode->pPrev = NULL;
				pNode->pData = (xBYTE *) (nb->pData + m_nItemSize*i);
				pNode->pUsageFlag = &(nb->pUsed[i]);
				//debugMsg((DL+2,"xcList::get_free_node set up new node\n"));
				break;
			}
		}
		nblast = nb;
		nb = nb->pNext;
	}
	//debugMsg((DL+2,"xcList::get_free_node  looked through blocks\n"));

	// Blocks are full -->> NEW BLOCK
	if (!nb && !fFound && nblast) {

		//debugMsg((DL+2,"xcList::get_free_node  get new block\n"));

		xDWORD nodesize = (xDWORD) (sizeof(BOOL) + m_nItemSize + sizeof(xNODE));

		nb = (xNODEBLOCK *) xAllocMem(sizeof(xNODEBLOCK) + (xDWORD)m_nNumPerBlock*nodesize);
		if (nb) {
			//debugMsg((DL+2,"xcList::get_free_node  successfully allocated\n"));
			bptr = (xBYTE *) nb;
			nb->pNext = NULL;
			nb->nMax = m_nNumPerBlock;
			nb->pUsed = (BOOL *)  (bptr + sizeof(xNODEBLOCK));
			nb->pNode = (xNODE *) (bptr + sizeof(xNODEBLOCK) + m_nNumPerBlock*sizeof(BOOL));
			nb->pData = (xBYTE *) (bptr + sizeof(xNODEBLOCK) + m_nNumPerBlock*sizeof(BOOL) + m_nNumPerBlock*sizeof(xNODE));
	
			for (xWORD i=0; i<m_nNumPerBlock; i++) {
				nb->pUsed[i] = FALSE;
			}
			nblast->pNext = nb;

			// Get entry
			nb->pUsed[0] = TRUE;
			pNode = &(nb->pNode[0]);
			pNode->pNext = NULL;
			pNode->pPrev = NULL;
			pNode->pData = (xBYTE *) (nb->pData);
			pNode->pUsageFlag = &(nb->pUsed[0]);
		}
	}

	if (pNode) m_nCount += 1;

	//debugMsg((DL+2,"xcList::get_free_node  exit\n"));

	return pNode;
}

