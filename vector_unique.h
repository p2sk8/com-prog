#ifndef __STUDENT_H_
#define __STUDENT_H_

//you can include any other file here
//you are allow to use any data structure
#include <unordered_set>


template <typename T>
void CP::vector<T>::uniq() {
  //do someting here
  std::unordered_set<T> Set;
  CP::vector<T> newVector;

  for (int i=0; i<mSize; i++) {
    T x = this->at(i);
    if (Set.find(x) == Set.end()) {
        newVector.push_back(x);
        Set.insert(x);
    }
  }

  *this = newVector;
}

#endif
