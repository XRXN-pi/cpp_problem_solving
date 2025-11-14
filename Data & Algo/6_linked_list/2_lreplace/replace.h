void replace(const T& x, list<T>& y) {
  //write your code here
  auto it = begin();
  for( ; it!=end() ; ){
    if(*it == x){
      it = erase(it);
      for(const T &e: y)
        insert(it,e);
    }
    else it++;
  }
}
