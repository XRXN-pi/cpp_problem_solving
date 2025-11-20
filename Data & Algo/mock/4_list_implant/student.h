#ifndef __STUDENT_H_
#define __STUDENT_H_
#include "list.h"
template <typename T>
void CP::list<T>::implant(CP::list<T> &other,int pos1,int pos2,int count){
    // Edit here.
    if(count==0) return;

    node *tar = mHeader->next;
    node *sub = other.mHeader->next;

    for(int i=0 ; i<pos1 ; i++)
        tar = tar->next;

    for(int i=0 ; i<pos2 ; i++)
        sub = sub->next;

        
    node *sub_tail = sub;
    for(int i = 1 ; i<count ; i++)
        sub_tail = sub_tail->next;

    node *sub_tail2 = sub_tail->next; 
    node *tar0 = tar->prev;
    node *sub0 = sub->prev;
    //other (detach)
    sub0->next = sub_tail2;
    sub_tail2->prev = sub0;
 
    //this
    node *tar2 = tar->next;
    sub->prev = tar;
    tar->next = sub;

    sub_tail->next = tar2;
    tar2->prev = sub_tail;


    // if(sub_tail == other.mHeader->prev){
    //     if(sub != other.mHeader->next){
    //         other.mHeader->next = sub0;
    //     }else{
    //         other.mHeader->next = other.mHeader;
    //     }
    // }

    mSize += count;
    other.mSize -= count;

    }
#endif