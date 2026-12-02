// xclist.h


// ..................................ITERATOR CLASS...................................

class xcIterator
{
	public:
		virtual void *xGetFirst(xDWORD p_lFlags=0L)=0;
		virtual void *xGetLast(xDWORD p_lFlags=0L)=0;
		virtual void *xGetPrevious(xWORD p_nNumber=1)=0;
		virtual void *xGetNext(xWORD p_nNumber=1)=0;
		virtual void xAdvance(xWORD p_nNumber=1)=0;
		virtual void xRetreat(xWORD p_nNumber=1)=0;
		virtual void *xGetAt(xWORD p_nIndex)=0;
		virtual xWORD xCount(xDWORD p_lFlags=0L)=0;

		void   xSetSearchFlags(xDWORD p_lFlags);
		xDWORD xGetFlags(void);
		xWORD  xGetIndex(void);
		void   xSetIndex(xWORD p_nIndex);
		void  *xGetCurrent(void);
		void   xSetCurrent(void *p_pCurrent);

	private:
		xDWORD m_lFlags;
		xWORD  m_nIndex;
		void  *m_pCurrent;
};


inline xDWORD xcIterator::xGetFlags(void)
{
	return m_lFlags;
}
inline xWORD  xcIterator::xGetIndex(void)
{
	return m_nIndex;
}
inline void  xcIterator::xSetIndex(xWORD p_nIndex)
{
	m_nIndex = p_nIndex;
}
inline void xcIterator::xSetSearchFlags(xDWORD p_lFlags)
{
	m_lFlags = p_lFlags;
}
inline void *xcIterator::xGetCurrent(void)
{
	return m_pCurrent;
}
inline void  xcIterator::xSetCurrent(void *p_pCurrent)
{
	m_pCurrent = p_pCurrent;
}


// ..................................LIST CLASS...................................

typedef struct xtagNODE {
	struct xtagNODE *pPrev;
	struct xtagNODE *pNext;
	xBYTE       	*pData;
	BOOL			*pUsageFlag;
} xNODE;

typedef struct xtagNODEBLOCK {
	xWORD  			      nMax;
	struct xtagNODEBLOCK *pNext;
	xBYTE			     *pData;
	BOOL			     *pUsed;
	xNODE			     *pNode;
} xNODEBLOCK;

#define xk_NUMPERBLOCK 16
#define xk_BEFORE 0
#define xk_AFTER  1

class xcList : public xcIterator
{
	public:
		xcList(xWORD p_nSize, xWORD p_nNumPerBlock=xk_NUMPERBLOCK);
		~xcList(void);

		// List functions
		void xAppend(void *p_pData);  // Add at end of list
		void xAdd(void *p_pData);	  // Add After
		void xInsert(void *p_pData);  // Insert Before
		void xModify(void *p_pData);  // Modify current
		void xRemove(void);  		  // Remove Current
		void xAddIndex(void *p_pData, xWORD p_nIndex, xWORD p_nAfter=xk_BEFORE);  
		void xRemoveIndex(xWORD p_nIndex);  
		void xModifyIndex(void *p_pdata, xWORD p_nIndex);  
		void xRemoveAll(void);  

		// Iterator Virtual functions
		void *xGetFirst(xDWORD p_lFlags=0L);
		void *xGetLast(xDWORD p_lFlags=0L);
		void *xGetPrevious(xWORD p_nNumber=1);
		void *xGetNext(xWORD p_nNumber=1);
		void xAdvance(xWORD p_nNumber=1);
		void xRetreat(xWORD p_nNumber=1);
		void *xGetAt(xWORD p_nIndex);
		void xMoveTo(xWORD p_nIndex);
		xWORD xCount(xDWORD p_lFlags=0L);

	private:
		xNODEBLOCK *m_pBlock;
		xNODE 	   *m_pHead;
		xNODE      *m_pTail;
		xWORD       m_nItemSize;
		xWORD       m_nNumPerBlock;
		xWORD		m_nCount;

		xNODE      *node_at(xWORD p_nIndex);
 		xNODE 	   *get_free_node(void);
		void        remove_from(xWORD p_nIndex);

};



