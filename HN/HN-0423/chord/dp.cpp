#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    system("g++ chord.cpp -o chord -O2 -std=c++14 -static");
    system("g++ bl.cpp -o bl -O2 -std=c++14 -static");
    system("g++ gen.cpp -o gen -O2 -std=c++14 -static");
    while (true) {
        system("./gen");
        system("./bl");
        system("./chord");
        if (system("diff -Z bl.out chord.out")) break;
        else std::cout << "AC\n";
    }
}
