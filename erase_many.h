#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
    CP::vector<T> newV;
    int k = 0;
    for (int i=0; i<mSize; i++) {
        if (k < pos.size() && pos[k] == i) {
            k++;
            continue;
        }
        newV.push_back(this->at(i));
    }
    *this = newV;
}

#endif
