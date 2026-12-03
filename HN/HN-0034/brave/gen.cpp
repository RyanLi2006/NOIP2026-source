#include<bits/stdc++.h>
using namespace std;

int c = 0, T = 1, n = 2000, q = 2000;
mt19937 rnd(random_device{}());

int main() {
    freopen("brave.in", "w", stdout);
    
    cout << c << ' ' << T << '\n';
    cout << n << ' ' << q << '\n';
    for(int i = 1; i <= n; i++) {
        cout << rnd() % (1000000000) << ' ';
    }
    cout << '\n';
    set<int> vec;
    while(vec.size() < n) {
        vec.insert(rnd());
    }
    for(int x : vec) cout << x << ' ';
    cout << '\n';
    while(q--) {
        cout << rnd() << ' ' << rnd() << ' ' << rnd() << '\n';
    }
    cout << '\n';
}

// ulimit -s 262144 && cd ~/HN-0034/brave && g++ -O2 -std=c++14 -Wall gen.cpp -o gen && time ./gen