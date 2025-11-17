template <typename T, typename Comp>
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  if (k < 1 || k > mSize) throw std::out_of_range("k out of range");

  auto idx_less = [&](size_t a,size_t b){
    return mLess(mData[a],mData[b]) ;
  };

  std::vector<size_t> cand;
  cand.reserve(2*k);
  cand.push_back(0);

  while(--k && !cand.empty()){
    std::pop_heap(cand.begin() , cand.end() , idx_less);
    size_t i = cand.back();
    cand.pop_back();

    size_t l = 2*i + 1;
    size_t r = 2*i + 2;

    if(l < mSize){
      cand.push_back(l);
      std::push_heap(cand.begin() , cand.end() , idx_less);
    }
    if(r < mSize){
      cand.push_back(r);
      std::push_heap(cand.begin() , cand.end() , idx_less);
    }
  }

  std::pop_heap(cand.begin() , cand.end() , idx_less);
  return mData[cand.back()];

}
