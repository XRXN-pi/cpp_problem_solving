template <typename T, typename Comp>
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  //#include<algorithm>
  //#include<cmath>
  if (k < 1 || k > mSize) throw std::out_of_range("k out of range");

  auto better = [&](size_t i,size_t j){
    if(i >= mSize) return j;
    if(j >= mSize) return i;

    return mLess(mData[i],mData[j])? j:i;
  };

  if(k==1){
    return mData[0];
  }
  else if(k==2){
    return mData[better(1,2)];
  }
  else{
    size_t res;
    if(better(1,2)==1){
      res = better(3,4);
      return mData[better(res,2)];
    }
    res = better(5,6);
    return mData[better(res,1)];
  }
}
