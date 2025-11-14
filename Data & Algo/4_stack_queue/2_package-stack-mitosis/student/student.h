#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b)
{
    stack<T> s;

    int idx = 0;
    while(idx<=b){
        if(idx>=a){
            s.push(this->top());
            s.push(this->top());
            this->pop();
        }else{
            s.push(this->top());
            this->pop();
        }
        idx++;
    }

    while(!s.empty()){
        this->push(s.top());
        s.pop();
    }

}

#endif