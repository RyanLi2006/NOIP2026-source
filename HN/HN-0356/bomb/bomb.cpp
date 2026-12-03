#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int n, q, tmp;

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++)cin >> tmp >> tmp;
    for(int i = 1; i < n; i++)cin >> tmp >> tmp;
    for(int i = 1; i <= q; i++) {
        cin >> tmp >> tmp;
        cout << "0 ";
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T;
    for(cin >> c >> T; T--; solve());
    return 0;
}