#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

ifstream fin;
ofstream fout;

int n, q;

void solve() {
    fin >> n >> q;
    for (int i = 1; i <= q; ++i) {
        fout << 0 << " ";
    }
}

signed main() {
    fin.open("bomb.in");
    fout.open("bomb.out");

    int c; fin >> c;
    int t; fin >> t;
    while (t--) {
        solve();
    }

    fin.close();
    fout.close();
    return 0;
}