#include<bits/stdc++.h>
#define in inline 
#define int long long 

using namespace std;
const int M = 5005;
const int mod = 1e9 + 7;
int c, t, n, p, a[M];

in int qpow(int a, int b) {
    int res = 1;
    a = a % mod;
    while(b) {
        if(b & 1) res = (res * a) % mod;
        a = a * a % mod; 
        b >>= 1;
    }
    return res;
}

in void solve() {
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    cout << qpow(n, n + 1) % mod << '\n';
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}