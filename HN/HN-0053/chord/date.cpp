#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

mt19937_64 rng(random_device{}());

signed main() { 
    ios:: sync_with_stdio(0), cin.tie(0);
    // freopen("1.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    int T = 10;
    cout << T << ' ' << T << '\n';
    for ( ; T; T--) {
        cout << rng() % 10000000 << ' ' << rng() % 10000000 << '\n';
    }
    return 0;
}
/*
cd "/home/noilinux/HN-0053/tmp" && ulimit -s 1024000 && g++ date.cpp -o date -Wall -O2 && ./date
*/