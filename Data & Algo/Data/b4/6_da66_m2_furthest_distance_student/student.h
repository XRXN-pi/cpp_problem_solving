#ifndef __STUDENT_H_
#define __STUDENT_H_

#include "map_bst.h"
#include<cmath>

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
	// You MAY use this function
    if(n == NULL) return -1;
    int a = my_recur(n->left, aux);
    int b = my_recur(n->right, aux);
    // if(n->left == NULL && n->right == NULL) return aux;

    aux = std::max(a +  b + 2 , aux);

	return 1 + std::max( a ,  b); 
}

// int CP::map_bst<KeyT, MappedT, CompareT>::high(node* n){
//     if(n == NULL) return -1;
//     if(n->left == NULL && n->right == NULL) return aux;
//     return 1 + std::max(my_recur(n->left) , my_recur(n->right));
// }

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
	// write your code here
    if(empty()) return -1;
    if(mSize == 1) return 0;

    int aux = 0;
    my_recur(mRoot , aux);
    return aux;
    // node* n = mRoot;
    // return my_recur(n->left , aux) + my_recur(n->right , aux);
}

#endif
