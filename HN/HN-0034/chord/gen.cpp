#include<bits/stdc++.h>
using namespace std;

int c = 0, T = 1, n = 2000, q = 2000;
mt19937 rnd(random_device{}());

int main() {
    freopen("chord.in", "w", stdout);
    
    cout << c << ' ' << T << '\n';
    cout << rnd() % 999 + 1 << ' ' << rnd() % 999 + 1 << '\n';
}

// ulimit -s 262144 && cd ~/HN-0034/chord && g++ -O2 -std=c++14 -Wall gen.cpp -o gen && time ./gen