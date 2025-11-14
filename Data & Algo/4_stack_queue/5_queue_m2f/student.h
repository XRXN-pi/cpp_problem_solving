#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>
#include "queue"

template <typename T>
void CP::queue<T>::move_to_front(size_t pos) {
    //your code here
    if(pos == 0 || pos>=mSize) return;

    size_t idx = (mFront + pos) % mCap;
    size_t i = mFront , count = 0;

    for( ; count <= pos ; count++){
        i %= mCap;
        std::swap(mData[i++] , mData[idx]);
    }

    
}

#endif
