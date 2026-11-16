#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b) {
    CP::stack<T> temp;

    int n = this->mSize;

    for (int i=n - 1; i>=n - b - 1; i--) {
        temp.push(this->top());
        if (i <= n - a - 1) {
            temp.push(this->top());
        }
        this->pop();
    }

    while (temp.empty() == false) {
        this->push(temp.top());
        temp.pop();
    }
}

#endif
