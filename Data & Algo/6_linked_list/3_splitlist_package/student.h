void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    size_t first_half = (mSize+1)/2 , second_half = mSize-first_half;
    node* first = mHeader->next;

    if(mSize > 0){
        //list1
        list1.mHeader->prev->next = mHeader->next;
        mHeader->next->prev = list1.mHeader->prev;

        if(second_half > 0){
            //list1
            node* goon = mHeader->next;

            for(size_t i = 0; i<first_half ; i++) 
                goon = goon->next;

            goon->prev->next = list1.mHeader;
            list1.mHeader->prev = goon->prev;

            //list2
            list2.mHeader->prev->next = goon;
            goon->prev = list2.mHeader->prev;

            list2.mHeader->prev = mHeader->prev;
            mHeader->prev->next = list2.mHeader;
        }
        else{
            list1.mHeader->prev = mHeader->prev;
            mHeader->prev->next = list1.mHeader;
        }

        mHeader->prev = mHeader;
        mHeader->next = mHeader;
        mSize = 0;
    
        list1.mSize += first_half;
        list2.mSize += second_half;
    }

}
