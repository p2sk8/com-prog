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
using namespace std;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    // your code here
    stack<vector<queue<int>>> s;

    while (a.empty() == false) {
        vector<queue<int>> v = a.top();
        a.pop();

        for (auto& q : v) {
            queue<int> temp;
            while (q.empty() == false) {
                int x = q.front();
                q.pop();

                if (x == from) {
                    temp.push(to);
                } else {
                    temp.push(x);
                }
            }
            q = temp;
        }

        s.push(v);
    }

    while (s.empty() == false) {
        a.push(s.top());
        s.pop();
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{ // your code here
    for (auto& [key, p] : a) {

        priority_queue<int> pq;
        while (p.first.empty() == false) {
            int x = p.first.top();
            p.first.pop();
            if (x == from) pq.push(to);
            else pq.push(x);
        }
        p.first = pq;

        if (p.second == from) p.second = to;
    }
}

/*

set {
    pair {
        list<int>,
        map {
            int,
            pair {
                int,
                string
            }
        }
    }
}

*/
void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here
    set<pair<list<int>, map<int, pair<int, string>>>> newA;

    for (auto& p1 : a) {
        pair<list<int>, map<int, pair<int, string>>> new_p1;

        // list
        list<int> l;
        for (auto x : p1.first) {
            if (x == from) l.push_back(to);
            else l.push_back(x);
        }

        // map
        map<int, pair<int, string>> new_map;
        for (auto& [key, p2] : p1.second) {
            pair<int, string> new_p2 = p2;
            if (new_p2.first == from) new_p2.first = to;

            int x = key;
            if (x == from) x = to;
            new_map.insert({ x, new_p2 });
        }

        new_p1.first = l;
        new_p1.second = new_map;
        newA.insert(new_p1);
    }

    a = newA;
}

#endif
