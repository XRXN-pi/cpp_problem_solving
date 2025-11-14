void shift(int k) {
	// TODO: Add your code here
	if(mSize==1 || mSize==0 || k==0) return;

	if(k>0){
		while(k--){
			node* first = mHeader->next;
			node* second = first->next;

			//first
			first->next = mHeader;
			first->prev = mHeader->prev;
			mHeader->prev->next = first;
			mHeader->prev = first;

			//second
			second->prev = mHeader;
			mHeader->next = second;
		}
	}
	else{
		for(int i=0 ; i>k ; i--){
			node* last = mHeader->prev;
			node* last2 = last->prev;
			node* first = mHeader->next;

			//last
			last->prev = mHeader;
			last->next = mHeader->next;
			mHeader->next = last;
			first->prev = last;
			
			//last2
			mHeader->prev = last2;
			last2->next = mHeader;
		}
	}
	
}
