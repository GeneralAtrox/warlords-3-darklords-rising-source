/* -------------------------------------------------------------------- */
/* xstring.cpp                                                          */
/* -------------------------------------------------------------------- */

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

#include "engine/sage/core/sage4.h"


const xcString STR_NULL = "";
const xcString& Str = STR_NULL;
const xcString& StrNull = STR_NULL;

xUWORD xcString::strMinLength = 16;
xUWORD xcString::strIncLength = 8;
xcString*  xcString::findIn  = 0;
xcString&  xcString::findStr = (xcString&)StrNull;
xWORD      xcString::findPos = 0;
xcString   xcString::fpFormat("%0.4f");

/* ----- Constructors/Destructors ------------------------------------- */

xcString::xcString()
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
}

xcString::xcString(const char c, const xUWORD n)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetStr(c, n);
}

xcString::xcString(const char* p)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetStr(p);
}

xcString::xcString(const char* p, const xUWORD pos, const xUWORD len)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetStr(p, pos, len);
}

xcString::xcString(const xcString& s)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetStr(s);
}

xcString::xcString(const xcString& s, const xUWORD pos, const xUWORD len)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetStr(s, pos, len);
}

xcString::xcString(const xWORD n)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetFromLong((long)n);
}

xcString::xcString(const long n)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetFromLong(n);
}

xcString::xcString(const float n, const char* format)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetFromDouble((double)n, format);
}

xcString::xcString(const double n, const char* format)
{
  strPtr = 0;
  strLen = 0;
  bufferLen = 0;
  SetFromDouble(n, format);
}

xcString::~xcString(void)
{
  if(strPtr)
    delete strPtr;
}

/* ----- SetStr/AddStr ------------------------------------------------ */

void xcString::SetStr(const char c, const xUWORD n)
{
  xUWORD i;
  strLen = n;

  if(bufferLen > strLen)		// if the buffer is large enough...
  {
    for(i=0; i<strLen; i++)
      strPtr[i] = c;			// copy n chars
  }
  else					// else create a new buffer
  {
    if(strPtr)
      delete strPtr;

    strPtr = new char[CalculateBufferCapacity(strLen)];	// allocate the memory

    for(i=0; i<strLen; i++)
      strPtr[i] = c; 			// copy n chars
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::SetStr(const char* p)
{
  strLen = strlen(p);

  if(bufferLen > strLen)		// if the buffer is large enough...
    memcpy(strPtr, p, strLen);		// copy the xcString
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen)];
    memcpy(tmp, p, strLen);		// copy the xcString

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::SetStr(const char* p, const xUWORD pos, const xUWORD len)
{
  xUWORD p_len = strlen(p);

  if(pos > p_len)			// error check the start pos
    return;

  strLen = p_len - pos;
  if(len < strLen)			// error check the copy length
    strLen = len;

  if(bufferLen > strLen)		// if the buffer is large enough...
    memcpy(strPtr, p+pos, strLen);	// copy the substring
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen)];
    memcpy(tmp, p+pos, strLen);		// copy the substring

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::SetStr(const xcString& s)
{
  strLen = s.strLen;

  if(bufferLen > strLen)		// if the buffer is large enough...
    memcpy(strPtr, s.strPtr, strLen);	// copy the xcString
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen)];
    memcpy(tmp, s.strPtr, strLen);	// copy the xcString

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::SetStr(const xcString& s, const xUWORD pos, const xUWORD len)
{
  if(pos > s.strLen)			// error check the start pos
    return;

  strLen = s.strLen - pos;
  if(len < strLen)			// error check the copy length
    strLen = len;

  if(bufferLen > strLen)		// if the buffer is large enough...
    memcpy(strPtr, s.strPtr+pos, strLen);  // copy the substring
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(len)];	// allocate new memory
    memcpy(tmp, s.strPtr+pos, len);	// copy the subString

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::AddStr(const char c)
{
  strLen += 1;

  if(bufferLen > strLen)		// if the buffer is large enough...
    strPtr[strLen-1] = c;		// append character c
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen)];
    memcpy(tmp, strPtr, strLen-1);	// copy the original xcString
    tmp[strLen-1] = c;			// append character c

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::AddStr(const char* p)
{
  xUWORD s_len = strlen(p);

  if(bufferLen > strLen+s_len)		// if the buffer is large enough...
    memcpy(strPtr+strLen, p, s_len);	// append xcString p
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen+s_len)];
    memcpy(tmp, strPtr, strLen);	// copy the original xcString
    memcpy(tmp+strLen, p, s_len);	// append xcString p

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strLen += s_len;
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::AddStr(const xcString& s)
{
  if(bufferLen > strLen + s.strLen)	// if the buffer is large enough...
    memcpy(strPtr+strLen, s.strPtr, s.strLen);	// append xcString s
  else					// else create a new buffer
  {
    char* tmp = new char[CalculateBufferCapacity(strLen+s.strLen)];
    memcpy(tmp, strPtr, strLen);	// copy the original xcString
    memcpy(tmp+strLen, s.strPtr, s.strLen);	// append xcString s

    if(strPtr)
      delete strPtr;
    strPtr = tmp;			// now make strPtr = tmp
  }
  strLen += s.strLen;
  strPtr[strLen] = 0;			// add NULL termination
}

void xcString::SetFromLong(const long n)
{
  char num[15];
  ltoa(n, num, 10);

  SetStr(num);
}

void xcString::SetFromDouble(const double n, const char* format)
{
  char num[40];

  if(format[0] != 0 && fpFormat != format)
    fpFormat = format;

  sprintf(num, fpFormat, n);

  SetStr(num);
}

xUWORD xcString::CalculateBufferCapacity(xUWORD n)
{
  bufferLen = strMinLength;		// start with strMinLength

  if(n > bufferLen)
  {
    while(n > bufferLen)
      bufferLen += strIncLength;	// incrementally add strIncLength
  }
  bufferLen++;				// add one for NULL termination

  return bufferLen;
}

xUWORD xcString::ResizeBuffer(xUWORD len)
{
  if(len < strLen)
    return 0;

  bufferLen = len + 1;
  char *tmp = new char[bufferLen];

  memcpy(tmp, strPtr, strLen);		// copy the original xcString
  tmp[strLen] = 0;			// add NULL termination

  if(strPtr)				// now make strPtr = tmp
    delete strPtr;
  strPtr = tmp;

  return bufferLen-1;
}

void xcString::ShrinkBufferToFit(void)
{
  if(strLen < bufferLen-1)
    ResizeBuffer(strLen);
}

void xcString::SetFloatFormat(const char* format) const
{
  if(format[0] != 0)
    fpFormat = format;
}

/* -------------------------------------------------------------------- */

xcString& xcString::Right(xUWORD len)
{
  SetStr(strPtr, strLen-len, len);
  return *this;
}

xcString& xcString::Left(xUWORD len)
{
  SetStr(strPtr, 0, len);
  return *this;
}

xcString& xcString::Mid(xUWORD pos, xUWORD len)
{
  SetStr(strPtr, pos, len);
  return *this;
}

xcString& xcString::Justify(char type, xUWORD len, char mode)
{
  if(mode&TRIM)
    Trim();				// delete outter whitespace

  if(strLen >= len && !(mode&CLIP))	// check for out-of-bounds
    return *this;

  if(strLen > len && (mode&CLIP))	// check for clipping
  {
    if(type == LEFT)
      Left(len);
    else if(type == CENTER)
      Mid((strLen-len)/2, len);
    else if(type == RIGHT)
      Right(len);

    return *this;			// return clipped xcString
  }

  if(type == LEFT)
    *this = *this + xcString(' ', len-strLen);
  else if(type == CENTER)
    *this = xcString(' ', (len-strLen)/2) + *this +
            xcString(' ', len - (len+strLen)/2);
  else if(type == RIGHT)
    *this = xcString(' ', len-strLen) + *this;

  strLen = strlen(strPtr);
  return *this;				// return normal xcString
}

xcString& xcString::toUpper(void)
{
  for(xUWORD i=0; i<strlen(strPtr); i++)
    strPtr[i] = ::toupper(strPtr[i]);
  return *this;
}

xcString& xcString::toLower(void)
{
  for(xUWORD i=0; i<strlen(strPtr); i++)
    strPtr[i] = ::tolower(strPtr[i]);
  return *this;
}

xWORD& xcString::ParseNumber(xWORD& n) const
{
  n = atoi(strPtr);
  return n;
}

long& xcString::ParseNumber(long& n) const
{
  n = atol(strPtr);
  return n;
}

float& xcString::ParseNumber(float& n) const
{
  n = (float)atof(strPtr);
  return n;
}

double& xcString::ParseNumber(double& n) const
{
  n = atof(strPtr);
  return n;
}

xcString& xcString::Insert(xUWORD pos, const xcString& s)
{
  if(pos > strLen)
    return *this;

  if(bufferLen > strLen + s.strLen)
  {
    memmove(strPtr+pos+s.strLen, strPtr+pos, strLen-pos);
    memcpy(strPtr+pos, s.strPtr, s.strLen);
  }
  else
  {
    CalculateBufferCapacity(strLen + s.strLen);
    char* tmp = new char[bufferLen];

    memcpy(tmp, strPtr, pos);
    memcpy(tmp+pos, s.strPtr, s.strLen);
    memcpy(tmp+pos+s.strLen, strPtr+pos, strLen-pos);

    delete strPtr;
    strPtr = tmp;
  }
  strLen += s.strLen;
  strPtr[strLen] = 0;

  return *this;
}

xcString& xcString::Delete(xUWORD pos, xUWORD len)
{
  if(pos >= strLen)
    return *this;
  if(len > strLen - pos)
    len = strLen - pos;
  if(len == 0)
    len = strLen - pos;

  strLen -= len;
  memmove(strPtr+pos, strPtr+pos+len, strLen-pos);
  strPtr[strLen] = 0;

  return *this;
}

xcString& xcString::Replace(xUWORD pos, xUWORD len, const xcString& to)
{
  Delete(pos, len);
  Insert(pos, to);

  return *this;
}

char* xcString::Copy(char*& p) const
{
  p = new char[strLen + 1];
  memcpy(p, strPtr, strLen);

  return p;
}

xcString& xcString::Trim(xWORD mode, char c)
{
  xWORD begin = 0;
  xWORD end = strLen-1;

  if(c == WHITESPACE)			// if we're deleting whitespaces...
  {
    if(mode == LEFT || mode == CENTER)	// delete leading whitespace
    {
      while(isspace(strPtr[begin]) && begin <= end)
        begin++;
    }

    if(mode == RIGHT || mode == CENTER)	// delete trailing whitespace
    {
      while(isspace(strPtr[end]) && end >= begin)
        end--;
    }
  }
  else					// else a character was specified
  {
    if(mode == LEFT || mode == CENTER)	// delete leading characters
    {
      while(strPtr[begin] == c && begin <= end)
        begin++;
    }

    if(mode == RIGHT || mode == CENTER)	// delete trailing characters
    {
      while(strPtr[end] == c && end >= begin)
        end--;
    }
  }

  SetStr(strPtr, begin, end-begin+1);
  return *this;
}

/* ----- Find methods ------------------------------------------------- */

xWORD xcString::FindFirst(const xcString& s) const
{
  char* tmp;

  if((tmp = strstr(strPtr, s.strPtr)) != NULL)
  {
    findIn  = (xcString*)this;
    findStr = s;
    findPos = (xWORD)(tmp-strPtr);
  }
  else
  {
    findStr = 0;
    findPos = -1;
  }

  return findPos;
}

xWORD xcString::FindNext(void) const
{
  char* tmp;

  if(findIn != this)			// wrong string
    return -1;

  if((tmp = strstr(strPtr+findPos+1, findStr.strPtr)) != NULL)
    findPos += (xWORD)(tmp-(strPtr+findPos));
  else
  {
    findStr = 0;
    findPos = -1;
  }

  return findPos;
}

xWORD xcString::FindPrev(void) const
{
  if(findIn != this)			// wrong string
    return -1;

  for(xWORD i = findPos-findStr.strLen; i >= 0; i--)
  {
    if(memcmp(strPtr+i, findStr.strPtr, findStr.strLen) == 0)
    {
      findPos = i;
      return findPos;
    }
  }
  findPos = -1;
  return findPos;
}

xWORD xcString::FindLast(const xcString& s) const
{
  for(xWORD i = strLen-s.strLen; i > 0; i--)
  {
    if(memcmp(strPtr+i, s.strPtr, s.strLen) == 0)
    {
      findIn  = (xcString*)this;
      findStr = s;
      findPos = i;
      return findPos;
    }
  }
  findIn  = 0;
  findPos = -1;
  return findPos;
}

/* ----- Operators ---------------------------------------------------- */

xcString xcString::operator()(xUWORD pos, xUWORD len) const
{
  xcString tmp(strPtr, pos, len);
  return tmp;
}

xcString& xcString::operator=(const char c)
{
  SetStr(c);
  return *this;
}

xcString& xcString::operator=(const char* p)
{
  SetStr(p);
  return *this;
}

xcString& xcString::operator=(const xcString& s)
{
  SetStr(s);
  return *this;
}

xcString& xcString::operator=(const long n)
{
  SetFromLong(n);
  return *this;
}

xcString& xcString::operator=(const double n)
{
  SetFromDouble(n, "");
  return *this;
}

xcString& xcString::operator+=(const char c)
{
  AddStr(c);
  return *this;
}

xcString& xcString::operator+=(const char* p)
{
  AddStr(p);
  return *this;
}

xcString& xcString::operator+=(const xcString& s)
{
  AddStr(s);
  return *this;
}

xcString operator+(const xcString& s, const char* p)
{
  xcString tmp(s);
  tmp.AddStr(p);
  return tmp;
}

xcString operator+(const char* p, const xcString& s)
{
  xcString tmp(p);
  tmp.AddStr(s);
  return tmp;
}

xcString operator+(const xcString& s1, const xcString& s2)
{
  xcString tmp(s1);
  tmp.AddStr(s2);
  return tmp;
}

xcString operator*(const xcString& s1, const xUWORD n)
{
  xcString tmp(s1);

  for(xUWORD i=1; i<n; i++)
    tmp += s1;
  return tmp;
}

xcString operator*(const xUWORD n, const xcString& s1)
{
  xcString tmp(s1);

  for(xUWORD i=1; i<n; i++)
    tmp += s1;
  return tmp;
}

xcString& xcString::operator*=(const xUWORD n)
{
  xUWORD nlen = n*strLen;

  if(bufferLen > nlen)
  {
    for(xUWORD i=0; i<n; i++)
      memcpy(strPtr+i*strLen, strPtr, strLen);
    strPtr[nlen] = 0;
  }
  else
  {
    char *tmp = new char[nlen + 1];

    for(xUWORD i=0; i<n; i++)
      memcpy(tmp+i*strLen, strPtr, strLen);
    tmp[nlen] = 0;

    SetStr(tmp);
  }
  return *this;
}

char& xcString::operator[](const xUWORD n) const
{
  if(n > strLen)
    return *(strPtr + strLen);
  return *(strPtr + n);
}

xcString& xcString::operator<<(const char c)
{
  AddStr(c);
  return *this;
}

xcString& xcString::operator<<(const char* p)
{
  AddStr(p);
  return *this;
}

xcString& xcString::operator<<(const xcString& s)
{
  AddStr(s);
  return *this;
}

xcString& xcString::operator<<(const xDWORD n)
{
  char num[15];
  ltoa(n, num, 10);
  AddStr(num);

  return *this;
};


xcString& xcString::operator<<(const double n)
{
  xcString tmp(n);
  AddStr(tmp);
  return *this;
};

/* -------------------------------------------------------------------- */
/* AWK-style functions                                                  */
/* -------------------------------------------------------------------- */

xWORD index(const xcString& s, const xcString& t)
{
  xWORD pos;
  const char *tmp;

  if((tmp = strstr(s(), t())) != NULL)
    pos = (xWORD)(tmp-s());
  else
    pos = -1;

  return pos;
}

xcString substr(const xcString& s, xUWORD pos, xUWORD len)
{
  xcString tmp(s, pos, len);
  return tmp;
}

xWORD split(const xcString& s, xcString*& array, const xcString& fs)
{
  xWORD i=0, j=1, start=0;
  xcString *tmp;

  while(i < s.Len())			// find the number of substrings
  {
    if(memcmp(s(i), fs(), fs.Len()) == 0)
      j++;
    i++;
  }
  tmp = new xcString[j];			// allocate the array of strings
  i = 0;
  j = 0;

  while(i < s.Len())			// fill in the array
  {
    if(memcmp(s(i), fs(), fs.Len()) == 0)
    {
      tmp[j++] = mid(s, start, i-start);
      i += fs.Len();
      start = i;
    }
    else
      i++;
  }
  tmp[j++] = mid(s, start, i-start);

  array = tmp;
  return j;
}

xWORD gsub(const xcString& from, const xcString& to, xcString& s, xUWORD count)
{
  xWORD i=0;
  xUWORD j=0;

  while(i <= s.Len() - from.Len())
  {
    if(memcmp(s(i), from(), from.Len()) == 0)
    {
      s = left(s, i) + to + right(s, s.Len()-i-from.Len());
      i += to.Len();
      if(++j == count)
        break;
    }
    else
      i++;
  }
  return j;
}

/* -------------------------------------------------------------------- */
/* C-style functions							*/
/* -------------------------------------------------------------------- */

xcString toupper(const xcString& s)
{
  xcString tmp(s);
  tmp.toUpper();
  return tmp;
}

xcString tolower(const xcString& s)
{
  xcString tmp(s);
  tmp.toLower();
  return tmp;
}

xcString left(const xcString& s, xUWORD len)
{
  xcString tmp(s, 0, len);
  return tmp;
}

xcString right(const xcString& s, xUWORD len)
{
  xcString tmp(s, s.Len()-len, len);
  return tmp;
}

xcString mid(const xcString& s, xUWORD pos, xUWORD len)
{
  xcString tmp(s, pos, len);
  return tmp;
}

xcString justify(const xcString& s, char type, xUWORD len, char mode)
{
  xcString tmp(s);
  tmp.Justify(type, len, mode);
  return tmp;
}

xcString trim(const xcString& s, xWORD mode)
{
  xcString tmp(s);
  tmp.Trim(mode);
  return tmp;
}

/* ----- Stream I/O --------------------------------------------------- */

std::ostream& operator<<(std::ostream& strm, const xcString& s)
{
  return strm << s();
}

std::istream& operator>>(std::istream& strm, xcString& s)
{
  char p[256];

  strm >> p;
  s = p;

  return strm;
}
