#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>
#include <algorithm>
//#include <cmath>

template <typename T>
void CP::queue<T>::reverse(int a,int b) {
  //your code here
  if(a<0 || b<0 || a>=mSize || b>=mSize || a>=b) return;

  int check = (b - a + 1)/2,count = 0;
  
  for(; count < check ; count++ ){
    std::swap(mData[(mFront+a)%mCap] , mData[(mFront+b)%mCap]);
    a++;b--;
  }
}

#endif
