#ifndef __STUDENT_H_
#define __STUDENT_H_

#include<unordered_set>

//you can include any other file here
//you are allow to use any data structure


template <typename T>
void CP::vector<T>::uniq() {
  //do someting here
  std::unordered_set<T> s;
  size_t idx = 0;
  for(size_t i=0 ; i<mSize ; i++){
    if(s.find(mData[i]) == s.end()){
      mData[idx++] = mData[i];
      s.insert(mData[i]);
    }
  }
  mSize = idx;

}

#endif
