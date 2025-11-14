
#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  //write your code here
  if(n==NULL) return 0;
  return 1 + process(n->left) + process(n->right);

  return 0;
}

template <typename KeyT,typename MappedT, typename CompareT >
std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  //write your code here
  if(empty()) return std::pair<KeyT,MappedT>();
  //left
  left.clear();
  left.mRoot = mRoot->left;
  //this->left->parent = NULL;
  left.mSize = process(left.mRoot);

  //right
  right.clear();
  right.mRoot = mRoot->right;
  //m->right->parent = NULL;
  right.mSize = process(right.mRoot);
  
  mRoot->left = NULL;
  mRoot->right = NULL;
  mSize = 1;

  return std::pair<KeyT,MappedT>(mRoot->data);
}

#endif

