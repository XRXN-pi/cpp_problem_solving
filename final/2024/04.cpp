// clean invalid problems
for(auto &e : penalty){
    vector<int> toErase;
    for(auto &m : e.second){
        int num = m.first;
        bool solved = false;
        auto &vc = check[e.first];
        if(find(vc.begin(), vc.end(), num) != vc.end()) solved = true;

        if(!solved) toErase.push_back(num);
    }
    for(int num : toErase){
        e.second.erase(num);
    }
}

// remove empty teams
vector<string> emptyTeams;
for(auto &e : penalty){
    if(e.second.empty()) emptyTeams.push_back(e.first);
}
for(auto &team : emptyTeams){
    penalty.erase(team);
}
