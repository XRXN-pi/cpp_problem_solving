#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "queue.h"

template <typename T>
void CP::queue<T>::insert_shuffle(std::vector<T> items, size_t pos)
{
	// write your code here
	int itemsize = items.size();
	ensureCapacity(mSize + itemsize);
	// int idx = 0;
	int count = 0;
	// int check = 0;
	int i=0;
	for( ; i<mSize ; i++){
		if(i<pos){
			mData[(mFront + i - itemsize + mCap) % mCap] = mData[(mFront + i + mCap) % mCap];
		}
		else{
			if(count < itemsize){ 
				mData[(mFront + i + count - itemsize + mCap) % mCap] = items[count];
				count++;
			}
			// if(i == mSize-1) continue;
			mData[(mFront + i + count - itemsize + mCap) % mCap] = mData[(mFront + i + mCap) % mCap];
			// count++;
		}
	}

	while(count < itemsize){
		mData[(mFront + i + count - itemsize + mCap) % mCap] = items[count];
		count++;
	}

	mFront = (mFront - itemsize + mCap) % mCap;
	mSize += itemsize;

	
}

#endif
