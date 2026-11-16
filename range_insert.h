#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {

    CP::vector<T> temp;

    while (this->empty() == false && position != this->end()) {
        iterator back = this->end() - 1;
        temp.push_back(*back);
        this->pop_back();

        if (back == position) break;
    }

    for (iterator itr=first; itr!=last; itr++) {
        this->push_back(*itr);
    }

    while (temp.empty() == false) {
        this->push_back(*(temp.end() - 1));
        temp.pop_back();
    }
}

#endif
