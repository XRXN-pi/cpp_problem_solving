#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

#include <vector>
template <typename T>
void CP::queue<T>::merge_greater(CP::queue<T> &other)
{
  // implement this from scratch
  if(this == &other) return;
  if(other.mSize == 0) return;

  std::vector<T> new_this;
  new_this.reserve(mSize + other.mSize);
  std::vector<T> new_other;
  new_other.reserve(other.mSize);

  size_t k=0;
  size_t this_idx , other_idx;
  while(k < other.mSize){
    this_idx = (mFront + k) % mCap;
    other_idx = (other.mFront + k) % other.mCap;

    new_this.push_back(mData[this_idx]);
    if(mData[this_idx] < other.mData[other_idx])
      new_this.push_back(other.mData[other_idx]);
    else 
      new_other.push_back(other.mData[other_idx]);

    k++;
  }

  while(k < mSize){
    this_idx = (mFront + k) % mCap;
    new_this.push_back(mData[this_idx]);
    k++;
  }

  delete [] mData;
  mSize = new_this.size();
  mCap = 1;
  while(mCap < mSize) mCap *= 2;

  mData = new T[mCap];
  mFront = 0;
  for(int i=0 ; i<mSize ; i++){
    mData[i] = new_this[i];
  }

  other.mSize = new_other.size();
  other.mFront = 0;
  for(int i=0 ; i< other.mSize ; i++){
    other.mData[i] = new_other[i];
  }

}

#endif