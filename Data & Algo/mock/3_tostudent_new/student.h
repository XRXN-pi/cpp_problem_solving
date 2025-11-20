#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "map_bst.h"
#include<cmath>
#include<iostream>
//this is the modify() function to be submitted
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::modify(
	CP::map_bst<KeyT,MappedT,CompareT> &other
) {

	
	//your code here
	if(other.empty() || this == &other) return;

	if(mRoot == NULL){
		mRoot = other.mRoot;
		mSize = other.mSize;

		other.mRoot = NULL;
		other.mSize = 0;
		return;
	}

	// bool ok = (this.find(other.mRoot->data.first) == this.end())? false : true;
	graft(mRoot , other.mRoot , other.mSize);

	// mSize += other.mSize;
	other.mRoot = NULL;
	other.mSize = 0;
}

//you may use this function to traverse and graft
template <typename KeyT,
          typename MappedT,
          typename CompareT >
void CP::map_bst<KeyT,MappedT,CompareT>::graft(
	CP::map_bst<KeyT,MappedT,CompareT>::node* n, 
	CP::map_bst<KeyT,MappedT,CompareT>::node* m, 
	size_t othersize
) {
	
	//your code here
	// n=this node m=other node
	if(n == NULL ) return;
	
	//key n = key m
	if(!mLess(n->data.first, m->data.first) && 
	!mLess(m->data.first, n->data.first)) {
		if(n->left != NULL || n->right != NULL) return;
		//std::cout<<n->data.first<<" "<<m->data.first<<"\n";
		n->left = m->left;
		n->right = m->right;

		if(m->left != NULL)
			m->left->parent = n;
		if(m->right != NULL)
			m->right->parent = n;

		m->left = NULL;
		m->right = NULL;

		mSize += othersize - 1;

		return;
	}

	//key m < n soooooo n has to move left
	if(mLess(m->data.first , n->data.first)){
		if(n->left == NULL){
			//std::cout << "A" << std::endl;
			n->left = m;
			m->parent = n;

			mSize += othersize;

			return;
		}
		//std::cout << "ONE" << std::endl;
		graft(n->left , m , othersize);
	}
	//key m > n soooo n has to move right
	else{
		if(n->right == NULL){
			//std::cout << "B " << n->data.first << " " << n->data.second << std::endl;
			n->right = m;
			m->parent = n;

			mSize += othersize;

			return;
		}
		//std::cout << "TWO" << std::endl;
		graft(n->right , m , othersize);
	}

}

#endif
