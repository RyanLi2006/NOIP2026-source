#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 1e9 + 7;
const int N = 5005;
mt19937 rd(time(0));
int T, n;
ll p;
int a[N];
ll dp[N][N];

ll qpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> T >> T;
    while (T--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << rd() % mod << "\n";
    }
    return 0;
}
/*
the smaller n is, the bigger problem will become
*/
