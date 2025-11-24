#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    // your code here
    std::stack<std::vector<std::queue<int>>> tmp;
    while(!a.empty()){
        std::vector<std::queue<int>> v = a.top();
        for(auto &e : v){
            std::queue<int> q;
            while(!e.empty()){
                q.push((e.front()==from)? to : e.front());
                e.pop();
            }
            e = std::move(q);
        }
        tmp.push(std::move(v));
        a.pop();
    }
    
    while(!tmp.empty()){
        a.push(std::move(tmp.top()));
        tmp.pop();
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    // your code here
    for(auto &e : a){
        std::pair<std::priority_queue<int>,int> &p = e.second;
        if(p.second == from) p.second = to;

        std::priority_queue<int> &pq = p.first;
        std::priority_queue<int> tmp;
        while(!pq.empty()){
            tmp.push((pq.top()==from)? to : pq.top());
            pq.pop();
        }
        pq = std::move(tmp);
    }
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here
    std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> s;
    for(const auto &e : a){
        std::list<int> l;
        for(const auto &i : e.first)
            l.push_back((i==from)? to : i);

        std::map<int,std::pair<int,string>> m;
        for(auto &i : e.second){
            std::pair<int, string> p = i.second;
            if(p.first==from) p.first = to;

            m[(i.first==from)? to:i.first] = p;
        }
        s.insert(make_pair(l,m));
    }
    a = std::move(s);
}

#endif
