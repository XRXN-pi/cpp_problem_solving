#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <algorithm>

template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
  if (data.empty()) return;

  std::stable_sort(data.begin(), data.end(),
    [](const std::pair<int,T> &a, const std::pair<int,T> &b) {
      return a.first < b.first;
    });

  size_t olds  = mSize;
  size_t datas = data.size();

  ensureCapacity(olds + datas);

  size_t idxM = olds + datas - 1;   
  int idxD    = (int)datas - 1;     

  while (idxD >= 0 && (size_t)data[idxD].first == olds) {
    mData[idxM--] = data[idxD].second;
    --idxD;
  }

  for (int i = (int)olds - 1; i >= 0; --i) {

    mData[idxM--] = mData[i];

    while (idxD >= 0 && data[idxD].first == i) {
      mData[idxM--] = data[idxD].second;
      --idxD;
    }
  }

  mSize = olds + datas;
}

#endif
