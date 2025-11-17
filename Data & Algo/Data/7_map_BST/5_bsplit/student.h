#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename KeyT,
          typename MappedT,
          typename CompareT = std::less<KeyT> >

  struct SplitRoots{
    node* less_root;
    node* geq_root;
  };

  SplitRoots split_recur(node *n , KeyT &val){
    if(n == NULL) return {NULL , NULL};

    //CASE 1 : n belong to less side
    if(mLess(n->data.first , val)){
      SplitRoots sub_split = split_recur(n->right , val);

      n->right = sub_split.less_root;
      if(n->right != NULL){
        n->right->parent = n;
      }

      return {n , sub_split.geq_root};
    }

    //CASE 2 : n belong to greater or equal
    else{
      SplitRoots sub_split = split_recursive(n->left , val);

      n->left = sub_split.geq_root;
      if(n->left != NULL){
        n->left->parent = n;
      }

      return {sub_split.less_root , n};
    }
  }



  CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT> split(KeyT val) {
    //your code here
    SplitRoots new_root = split_recursive(mRoot , val);

    CP::map_bst<KeyT,MappedT,CompareT> res;

    res.mRoot = new_root.less_root;

    mRoot = new_root.geq_root;

    if(mRoot != NULL) mRoot->parent = NULL;

    mSize = 0;
    res.mSize = 0;
    
    return result;
  }

#endif
