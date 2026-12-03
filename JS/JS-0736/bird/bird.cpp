#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5009;
const int mod = 1e9 + 7;
int c, t, n, p;
int a[N];
inline int qpow(int x, int y){
    int a = 1;
    while(y){
        if(y & 1) (a *= x) %= mod;
        y >>= 1;
        x *= x;
        x %= mod;
    }
    return a % mod;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        cout << (p * (qpow(n, n - 1))) % mod << "\n";
    }
    return 0;
}
