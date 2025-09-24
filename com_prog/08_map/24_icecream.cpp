#include<iostream>
#include<map>
#include<vector>

using namespace std;

int main(){
    map<string,double> cost;
    map<string,double> sale;
    string name;
    double price;
    int n; cin>> n;
    while(n--){
        cin >> name >> price;
        cost[name] = price;
    }

    cin >> n;
    double sale2;
    while(n--){
        cin >> name >> sale2;
        if(cost.find(name) != cost.end()){
            auto i = sale.find(name);
            if(i == sale.end())
                sale[name] = sale2;
            else
                i->second += sale2;
        }
    }

    if(sale.empty()){
        cout << "No ice cream sales";
        return 0;
    }

    auto total(sale);
    for(auto &e : total){
        e.second*=cost[e.first];
    }

    double sum=0;
    for(auto &e : total){
        sum += e.second;
    }
    cout << "Total ice cream sales: " << sum << endl;

    vector<string> top_sale;
    double maxVal = -1e9;
    for(auto &e : total){
        if(e.second > maxVal){
            maxVal = e.second;
            top_sale.clear();
            top_sale.push_back(e.first);
        }else if(e.second == maxVal){
            top_sale.push_back(e.first);
        }   
    }

    cout << "Top sales: ";
    for(auto &e : top_sale)
        cout << e << " ";
}