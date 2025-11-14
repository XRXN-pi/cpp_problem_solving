#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
  //CP::node* ls.mHeader->next = ls.mHeader->next;

  for (auto it = ls.begin() ;it != ls.end(); ++it) {
    CP::list<T> &sub = *it;     // inner list<T>
    node* first = sub.mHeader->next;
    mHeader->prev->next = first;
    first->prev = mHeader->prev;
    ++it;

    sub.mHeader->prev->next = mHeader;
    mHeader->prev = sub.mHeader->prev;
  }

}

#endif
