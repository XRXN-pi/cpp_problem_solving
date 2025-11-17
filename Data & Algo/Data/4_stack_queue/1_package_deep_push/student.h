#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "stack.h"

template <typename T>
void CP::stack<T>::deep_push(size_t pos,const T& value) {
  //write your code her

  ensureCapacity(mSize+1);
  size_t i=mSize;
  for( ; i!= mSize-pos ; i--){
    mData[i] = mData[i-1];
  }
  mData[i] = value;
  mSize++;

}

#endif
