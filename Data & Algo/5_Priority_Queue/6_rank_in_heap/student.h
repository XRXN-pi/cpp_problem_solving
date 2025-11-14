#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <queue>

using namespace std;

template <typename T,typename Comp>
size_t CP::priority_queue<T,Comp>::get_rank(size_t pos) const {
  //write your code here

  T target = mData[pos];
  std::queue<T> que;
  que.push(0);

  size_t rank = 0;
  size_t l,r,i;
  while(!que.empty()){
    i = que.front() ; que.pop();

    if(mLess(target,mData[i])) rank++;

    l = (i*2)+1;
    r = (i*2)+2;
    if(l < mSize) que.push(l);
    if(r < mSize) que.push(r);

  }
  return rank;

}

#endif
