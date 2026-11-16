#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>


template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
    for (int i=0; i<mSize - pos - 1; i++) {
        int cur = (mFront + pos + i) % mCap;
        int next = (cur + 1) % mCap;
        T temp = mData[cur];
        mData[cur] = mData[next];
        mData[next] = temp;
    }
}

#endif
