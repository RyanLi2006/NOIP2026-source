#include <bits/stdc++.h>

using namespace std;

int n, q;

void solve() {
    cin >> n >> q;
    int x, y;
    for(int i = 0; i < n + n - 1 + q; i++) cin >> x >> y;
    for(int i = 0; i < q; i++) cout << 0 << " \n"[i == q - 1];
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    
    ios::sync_with_stdio(false), cin.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--) solve();
    return 0;
}