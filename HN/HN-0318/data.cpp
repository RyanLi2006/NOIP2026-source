#include<bits/stdc++.h>
using namespace std;
mt19937 rnd(time(0));
int main() {
    freopen("a.in", "w", stdout);
    cout << rnd() % 1000 << ' ' << rnd() % 1000 << '\n';
    return 0;
}