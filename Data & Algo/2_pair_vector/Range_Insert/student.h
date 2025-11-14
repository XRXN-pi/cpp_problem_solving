#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
  //write your code here
  size_t pos = position - begin();
  size_t add = last - first;
  if(add==0) return;

  ensureCapacity(mSize+add);
  //copy 

  for(size_t i=mSize ; i>pos ; --i){
    mData[i+add-1] = mData[i-1];
  }

  for(size_t i=0 ; i<add ; ++i){
    mData[pos+i] = *(first+i);
  }

  
  mSize+=add;

}

#endif
