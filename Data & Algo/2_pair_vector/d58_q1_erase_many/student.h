#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::erase_many(const std::vector<int>& pos) {
  if (mSize == 0 || pos.empty()) return;

  // 1) mark which indices to delete (dedup implicitly)
  bool *del = new bool[mSize];
  for (size_t i = 0; i < mSize; ++i) del[i] = false;

  for (int x : pos) {
    if (x >= 0 && (size_t)x < mSize) del[x] = true;   // ignore invalid; duplicates collapse
  }

  // 2) compact: copy only elements not marked
  size_t w = 0; // write pointer
  for (size_t r = 0; r < mSize; ++r) {
    if (!del[r]) {
      if (w != r) mData[w] = mData[r];
      ++w;
    } else {
      // if T has non-trivial destructor and you manage raw storage,
      // you could call: (mData + r)->~T();
    }
  }

  mSize = w;  // shrink once
  delete[] del;
}


#endif
