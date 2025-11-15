
protected:
int find_max_imbalance(node *n, int& max_imbalance, KeyT& res_key) {
    if (n == NULL) return -1;

    int hL = find_max_imbalance(n->left, max_imbalance, res_key);
    int hR = find_max_imbalance(n->right, max_imbalance, res_key);

    int cur_imbalance = (hL - hR);
    cur_imbalance *= (cur_imbalance > 0)? 1:-1;

    if (cur_imbalance > max_imbalance) {
        max_imbalance = cur_imbalance;
        res_key = n->data.first;
    } 

    else if (cur_imbalance == max_imbalance) {
        if (compare(n->data.first, res_key) < 0)
            res_key = n->data.first;
    }

    return (hL > hR)? hL+1 : hR+1;
}

public:
KeyT getValueOfMostImbalanceNode() {
    if (mRoot == NULL) return KeyT();

    int max_imbalance = -1; 
    
    KeyT res_key = mRoot->data.first; 

    find_max_imbalance(mRoot, max_imbalance, res_key);

    return res_key; 
}