#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::stack<T>::deep_push(size_t pos, const T& value) {
    size_t idx = this->mSize - pos;

    if (idx > this->mSize) return;

    this->ensureCapacity(this->mSize + 1);

    for (int i = this->mSize; i > idx; i--) {
        this->mData[i] = this->mData[i - 1];
    }

    this->mData[idx] = value;
    this->mSize++;
}

#endif
