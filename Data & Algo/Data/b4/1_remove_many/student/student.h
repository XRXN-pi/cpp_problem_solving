#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include "queue.h"
#include<queue>
#include<algorithm>

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos)
{
  // your code here
  sort(pos.begin() , pos.end());
  
  size_t new_size = mSize - pos.size();
  T *arr = new T[new_size];

  size_t i=0,//data
    j=0,count=0;//pos
  for(; i < mSize ;i++){
    if(i == pos[j]){
      j++;
      continue;
    }

    arr[count] = mData[(mFront + i) % mCap];
    count++;
  }

  delete mData;
  mData = arr;
  mSize = new_size;
  mFront = 0;

}

#endif
