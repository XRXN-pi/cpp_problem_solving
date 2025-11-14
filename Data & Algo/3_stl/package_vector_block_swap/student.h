#ifndef __STUDENT_H_
#define __STUDENT_H_

#include<algorithm>

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
  //write your code here
  if(m<1) return false;
  //if((b-a)/2 < m) return false;

  auto tmp = b;
  if(a>b){
    b = a;
    a = tmp;
  }

  if(a+m-1 >= b) return false;
  if(a < this->begin()||a+m > this->end() ||
    b < this->begin() ||b+m > this->end()) return false;

  while(m--){
    std::iter_swap(a++,b++);
  }

  return true;
}

#endif
