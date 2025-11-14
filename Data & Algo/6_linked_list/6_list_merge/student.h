#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
  //CP::node* ls.mHeader->next = ls.mHeader->next;

  for (auto it = ls.begin() ;it != ls.end(); ++it) {
    CP::list<T> &sub = *it;     // inner list<T>
    if(sub.mSize == 0) continue;

    node* first = sub.mHeader->next;
    node* last = sub.mHeader->prev;
    
    //node* tail = mHeader->prev;
    
    first->prev = mHeader->prev;
    mHeader->prev->next = first;

    last->next = mHeader;
    mHeader->prev = last;
    
    mSize += sub.mSize;
    sub.mHeader->next = sub.mHeader->prev = sub.mHeader;
    sub.mSize = 0;
  }

}

#endif
