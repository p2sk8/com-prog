#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"
using namespace std;

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  vector<T> v;

  for (int i=0; i<7; i++) {
    if (i >= mSize) break;
    v.push_back(mData[i]);
  }

  sort(v.begin(), v.end(), mLess);
  reverse(v.begin(), v.end());


  return v[k - 1];
}

#endif
