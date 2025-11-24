#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
// #include<cmath>

template <typename KeyT, typename MappedT, typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::parity_score(int d) {
    if(mRoot==NULL) return 0;

    node *n = mRoot;
    int res = 0;
    parity_score_helper(n , d , res);
    return (res>0)? res : res*-1;
}

template <typename KeyT, typename MappedT, typename CompareT>
void CP::map_bst<KeyT, MappedT, CompareT>::parity_score_helper(node *n, int depth, int &parity_score){
    // You may write your code here
    if(n==NULL) return;
    if(depth < 0) return;

    if(n->data.first % 2 == 0) parity_score++;
    else parity_score--;

    parity_score_helper(n->left , depth-1 , parity_score);
    parity_score_helper(n->right , depth-1 , parity_score);
}


#endif
