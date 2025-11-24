#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename KeyT,
          typename MappedT,
          typename CompareT >
CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  //your code here
  CP::map_bst<KeyT,MappedT,CompareT> res;

  node *n = mRoot , *jn , *kn;

  while(n != NULL){
    //val > n data
    if(mLess(n->data.first , val)){
      n = n->right;
    }
    // val <= n data
    else{
      jn = n->left;

      //mroot
      if(mRoot == n){
        mRoot = jn;
        
        if(n->left != NULL){
          n->left = NULL;
          jn->parent = NULL;
        }
      }
      else{
        n->parent->right = jn;

        if(n->left != NULL){
          jn->parent = n->parent;
          n->left = NULL;
        }
      }

      //res 
      if(res.mRoot == NULL){
        res.mRoot = n;
        res.mRoot->parent = NULL;
      }
      else{
        kn->left = n;
        n->parent = kn;
      } 

      kn = n;
      n = jn;
    }
  }

  return res;
}



#endif
