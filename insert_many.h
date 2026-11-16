#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int, T>> data)
{
    // write your code here
    CP::vector<T> newVector;
    int k = 0;

    std::sort(data.begin(), data.end());

    for (int i = 0; i <= mSize; i++) {
        if (k < data.size() && data[k].first == i) {
            newVector.push_back(data[k].second);
            k++;
        }
        if (i < mSize)
            newVector.push_back(this->at(i));
    }

    *this = newVector;
}

#endif
