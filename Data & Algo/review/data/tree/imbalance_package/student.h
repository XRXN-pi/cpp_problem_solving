// Your code here

int mine(node *n , int &maxim , KeyT &res_key){
    if(n==NULL) return -1;

    int left = mine(n->left , maxim , res_key);
    int right = mine(n->right , maxim , res_key);

    int curim = (left>right)? left-right : right-left;
    if(curim > maxim){
        maxim = curim;
        res_key = n->data.first;
    }
    else if(curim == maxim){
        if(mLess(n->data.first , res_key))
            res_key = n->data.first;
    }


    return std::max(left , right) + 1;
}


KeyT getValueOfMostImbalanceNode() {
    // Your code here
    if(mRoot == NULL) return KeyT();

    KeyT res_key = mRoot->data.first;
    int maxim = -1;

    mine(mRoot , maxim , res_key);
    return res_key;
}
