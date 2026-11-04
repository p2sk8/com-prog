#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
    if (m == 0) return false;

    if (a < this->begin() || a + m > this->end()) return false;
    if (b < this->begin() || b + m > this->end()) return false;

    if (a < b + m && b < a + m) return false;

    for (size_t i = 0; i < m; i++) {
        T temp = *(a + i);
        *(a + i) = *(b + i);
        *(b + i) = temp;
    }

    return true;
}

#endif
