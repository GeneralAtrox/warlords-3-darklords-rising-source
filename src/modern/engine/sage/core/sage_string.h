/* -------------------------------------------------------------------- */
/* xcString++ Version 3.00                                       04/10/93 */
/*                                                                      */
/* Enhanced string class for Turbo C++/Borland C++.                     */
/* Copyright 1991-1993 by Carl W. Moreland                              */
/*                                                                      */
/* str.h                                                                */
/* -------------------------------------------------------------------- */

#ifndef _STR_H
#define _STR_H

#include <string.h>
#include <iostream>			// Borland

const char LEFT   = 0;
const char CENTER = 1;
const char RIGHT  = 2;
const char NOCLIP = 0;
const char NOTRIM = 0;
const char CLIP   = 1;
const char TRIM   = 2;
const char WHITESPACE = 0;

class RegExp;

class xcString
{
protected:
  xUWORD strLen;			// length of the xcString
  char*    strPtr;			// pointer to the xcString contents
  xUWORD bufferLen;			// length of the buffer

public:
  xcString();				// default constructor;
  xcString(const char c,			// initialize with a character,
         const xUWORD n = 1);		//   optional # of characters
  xcString(const char* p);		// initialize with a char *
  xcString(const char* p,			// initialize with a char *,
         const xUWORD pos,		//   optional starting char
         const xUWORD len = 10000);	//   optional # of chars
  xcString(const xcString& s);		// initialize with another xcString
  xcString(const xcString& s,		// initialize with another xcString,
         const xUWORD pos,		//   optional starting char
         const xUWORD len = 10000);	//   optional # of chars
  xcString(const xWORD n);			// initialize with an integer
  xcString(const long n);			// initialize with a long xWORD
  xcString(const float n,			// initialize with a float
         const char* format = "");	//   and a format specifier
  xcString(const double n,		// initialize with a double
         const char* format = "");	//   and a format specifier

 ~xcString(void);

protected:
  static xUWORD strMinLength;		// minimum memory allocated
  static xUWORD strIncLength;		// incremental memory allocated
  static xcString*  findIn;		// these are for FindFirst, etc.
  static xcString&  findStr;
  static xWORD      findPos;
  static xcString   fpFormat;

  virtual void SetStr(const char c,
                      const xUWORD n = 1);
  virtual void SetStr(const char* p);
  virtual void SetStr(const char* p,
                      const xUWORD pos,
		      const xUWORD len = 10000);
  virtual void SetStr(const xcString& s);
  virtual void SetStr(const xcString& s,
                      const xUWORD pos,
		      const xUWORD len = 10000);
  virtual void AddStr(const char c);
  virtual void AddStr(const char* p);
  virtual void AddStr(const xcString& s);
  virtual xUWORD CalculateBufferCapacity(xUWORD n);
  void SetFromLong(const long n);
  void SetFromDouble(const double n, const char* format);

public:
  void SetMinLength(xUWORD len = 16) const { strMinLength = len; }
  void SetIncLength(xUWORD len = 8)  const { strIncLength = len; }
  xUWORD ResizeBuffer(xUWORD len);
  void ShrinkBufferToFit(void);				// minimize bufferLen
  void SetFloatFormat(const char*) const; 	// floating point format

  virtual operator const char() const        { return strPtr[0]; }
  virtual operator char() const        		 { return strPtr[0]; }
  virtual operator const char*() const       { return strPtr; }
  virtual operator char*() const       		 { return strPtr; }
  virtual const char  operator *() const     { return strPtr[0]; }
  virtual const char* operator()() const     { return strPtr; }
  const char* operator()(xUWORD pos) const { return strPtr+pos; }
  xcString      operator()(xUWORD pos, xUWORD len) const;
  char* ptr(void) const                      { return strPtr; }
  char* ptr(xUWORD pos) const              { return strPtr+pos; }

  virtual xWORD Length(void) const { return strLen; }
  virtual xWORD Len(void)    const { return strLen; }
  xcString& toUpper(void);			// convert to uppercase
  xcString& toLower(void);			// convert to lowercase
  xWORD&    ParseNumber(xWORD& n) const;			// xWORD value of str
  long&   ParseNumber(long& n) const;			// long xWORD value of str
  float&  ParseNumber(float& n) const;		// float value of str
  double& ParseNumber(double& n) const;		// double value of str

  xcString& Left(xUWORD len);			// left   len chars
  xcString& Right(xUWORD len);			// right  len chars
  xcString& Mid(xUWORD pos,			// middle len chars from pos
              xUWORD len);
  xcString& Justify(char type,			// justify str
                  xUWORD len,
		  char mode = CLIP|TRIM);
  xcString& Trim(xWORD mode = CENTER,		// delete whitespace
               char ch = WHITESPACE);

  xcString& Insert(xUWORD pos,			// insert substring
                 const xcString& s);
  xcString& Delete(xUWORD pos,			// delete substring
                 xUWORD len = 1);
  xcString& Replace(xUWORD pos,
                  xUWORD len,
                  const xcString& to);
  xWORD     Replace(const xcString& from,		// substitute from -> to
                  const xcString& to,
	          xUWORD count = 10000);
  xWORD     Replace(const RegExp& from,
                  const xcString& to,
                  xUWORD count = 10000);
  char*   Copy(char*&) const;			// copy str to char*

  xWORD     Index(const xcString& t) const;		// position of t in str
  xWORD     Index(const RegExp& t) const;		// position of t in str
  xcString  SubStr(xUWORD pos,			// substring at position pos
                 xUWORD len = 10000) const;
  xWORD     Split(xcString*& a,			// split into an array a on
                const xcString& fs) const;	//   field separator fs
  xWORD     Split(xcString*& a,			// split into an array a on
                const RegExp& fs) const;	//   field separator fs
  xWORD     Sub(const xcString& from,		// substitute from -> to
              const xcString& to,
	      xUWORD count = 10000);
  xWORD     Sub(const RegExp& from,		// substitute from -> to
              const xcString& to,
              xUWORD count = 10000);

  xWORD     FindFirst(const xcString& s) const;	// first occurance of s
  xWORD     FindNext (void) const;		// next occurance of s
  xWORD     FindPrev (void) const;		// previous occurance of s
  xWORD     FindLast (const xcString& s) const;	// last occurance of s

  virtual xcString& operator=(const char c);	// str1 = char
  virtual xcString& operator=(const char* p);	// str1 = char*
  virtual xcString& operator=(const xcString& s);	// str1 = str
  virtual xcString& operator=(const int n);	// str1 = xWORD
  virtual xcString& operator=(const long n);	// str1 = long
  virtual xcString& operator=(const float n);	// str1 = float
  virtual xcString& operator=(const double n);	// str1 = double
  xcString& operator+=(const char c);		// str1 += char
  xcString& operator+=(const char* p);		// str1 += char*
  xcString& operator+=(const xcString& s);		// str1 += str
  xcString& operator*=(const xUWORD n);		// str1 *= n
  char&   operator[](const xUWORD i) const;	// ch = str[i] or str[i] = ch

  friend xcString operator+(const xcString& s1, const xcString& s2);
  friend xcString operator+(const xcString& s,  const char* p);
  friend xcString operator+(const char* p,    const xcString& s);
  friend xcString operator*(const xcString& s,  const xUWORD n);
  friend xcString operator*(const xUWORD n, const xcString& s);

  virtual xcString& operator<<(const char c);	// s << char
  virtual xcString& operator<<(const char* p);	// s << char*
  virtual xcString& operator<<(const xcString& s);	// s << str
  virtual xcString& operator<<(const xDWORD n);	// s << xDWORD
  virtual xcString& operator<<(const int n);	// s << int
  virtual xcString& operator<<(const xWORD n);	// s << xWORD
  virtual xcString& operator<<(const float n);	// s << float
  virtual xcString& operator<<(const double n);	// s << double
};

typedef xcString string;			// compatibility with older versions

std::ostream& operator<<(std::ostream&, const xcString&);
std::istream& operator>>(std::istream&, xcString&);

/* ----- Awk-style functions ------------------------------------------ */

inline xWORD length(const xcString& s) { return s.Len(); }
xWORD    index(const xcString& s, const xcString& t);
xcString substr(const xcString& s, xUWORD pos, xUWORD len = 10000);
xWORD    split(const xcString& s, xcString*& a, const xcString& fs);
xWORD    gsub(const xcString& from, const xcString& to,
            xcString& str, xUWORD count = 10000);
inline xWORD sub(const xcString& from, const xcString& to, xcString& str) {
  return gsub(from, to, str, 1);
}

// Regular Expression versions - requires regexp.cpp

extern xWORD index(const xcString& s, const RegExp& t);
extern xWORD split(const xcString& s, xcString*& a, const RegExp& fs);
extern xWORD gsub(const RegExp& from, const xcString& to,
                xcString& str, xUWORD count = 10000);
inline xWORD sub(const RegExp& from, const xcString& to, xcString& str) {
  return gsub(from, to, str, 1);
}

/* ----- Other C-style functions -------------------------------------- */

xcString toupper(const xcString& s);
xcString tolower(const xcString& s);
xcString left(const xcString& s, xUWORD len);
xcString right(const xcString& s, xUWORD len);
xcString mid(const xcString& s, xUWORD pos, xUWORD len);
xcString justify(const xcString& s, char type, xUWORD len, char mode=CLIP|TRIM);
xcString trim(const xcString& s, xWORD mode = CENTER);

/* ----- Inline functions --------------------------------------------- */

inline xcString& xcString::operator=(const int n) {
  operator=((long)n);
  return *this;
}

inline xcString& xcString::operator=(const float n) {
  operator=((double)n);
  return *this;
}

inline xcString& xcString::operator<<(const xWORD n) {
  operator<<((long)n);
  return *this;
}

inline xcString& xcString::operator<<(const int n) {
  operator<<((long)n);
  return *this;
}

inline xcString& xcString::operator<<(const float n) {
  operator<<((double)n);
  return *this;
}

inline xWORD xcString::Replace(const xcString& from,
                           const xcString& to, xUWORD count) {
  return gsub(from, to, *this, count);
}

inline xWORD xcString::Replace(const RegExp& from,
                           const xcString& to, xUWORD count) {
  return gsub(from, to, *this, count);
}

inline xWORD operator==(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) == 0;
}

inline xWORD operator!=(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) != 0;
}

inline xWORD operator<(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) < 0;
}

inline xWORD operator>(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) > 0;
}

inline xWORD operator<=(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) <= 0;
}

inline xWORD operator>=(const xcString& s1, const xcString& s2) {
  return strcmp(s1, s2) >= 0;
}

inline xWORD operator==(const xcString& s, const char* p) {
  return strcmp(s, p) == 0;
}

inline xWORD operator!=(const xcString& s, const char* p) {
  return strcmp(s, p) != 0;
}

inline xWORD operator<(const xcString& s, const char* p) {
  return strcmp(s, p) < 0;
}

inline xWORD operator>(const xcString& s, const char* p) {
  return strcmp(s, p) > 0;
}

inline xWORD operator<=(const xcString& s, const char* p) {
  return strcmp(s, p) <= 0;
}

inline xWORD operator>=(const xcString& s, const char* p) {
  return strcmp(s, p) >= 0;
}

inline xWORD operator==(const char* p, const xcString& s) {
  return strcmp(p, s) == 0;
}

inline xWORD operator!=(const char* p, const xcString& s) {
  return strcmp(p, s) != 0;
}

inline xWORD operator<(const char* p, const xcString& s) {
  return strcmp(p, s) < 0;
}

inline xWORD operator>(const char* p, const xcString& s) {
  return strcmp(p, s) > 0;
}

inline xWORD operator<=(const char* p, const xcString& s) {
  return strcmp(p, s) <= 0;
}

inline xWORD operator>=(const char* p, const xcString& s) {
  return strcmp(p, s) >= 0;
}

inline xWORD operator==(const xcString& s, const char c) {
  return *s == c;
}

inline xWORD operator!=(const xcString& s, const char c) {
  return *s != c;
}

inline xWORD operator<(const xcString& s, const char c) {
  return *s < c;
}

inline xWORD operator>(const xcString& s, const char c) {
  return *s > c;
}

inline xWORD operator<=(const xcString& s, const char c) {
  return *s <= c;
}

inline xWORD operator>=(const xcString& s, const char c) {
  return *s >= c;
}

inline xWORD xcString::Index(const xcString& t) const {
  return index(*this, t);
}

inline xWORD xcString::Index(const RegExp& t) const {
  return index(*this, t);
}

inline xcString xcString::SubStr(xUWORD p, xUWORD n) const {
  return substr(*this, p, n);
}

inline xWORD xcString::Split(xcString*& a, const xcString& fs) const {
  return split(*this, a, fs);
}

inline xWORD xcString::Split(xcString*& a, const RegExp& fs) const {
  return split(*this, a, fs);
}

inline xWORD xcString::Sub(const xcString& from, const xcString& to, xUWORD count) {
  return gsub(from, to, *this, count);
}

inline xWORD xcString::Sub(const RegExp& from, const xcString& to, xUWORD count) {
  return gsub(from, to, *this, count);
}

extern const xcString STR_NULL;		// a global NULL string
extern const xcString& StrNull;		// same string, different name
extern const xcString& Str;		// same string, different name

#endif
