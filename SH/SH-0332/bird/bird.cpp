#include<iostream>
using namespace std;
#define int long long
#define endl '\n'

const int mod = signed(1e9) + 7;
inline int qpow(int a, int b){
    int res = 1;
    a %= mod;
    while(b){
        if(b & 1) res = (res % mod) * (a % mod) % mod;
        a = (a % mod) * (a % mod) % mod;
        b = b >> 1;
    }
    return res;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c, t; cin >> c >> t;
    while(t--){
        int n, p; cin >> n >> p;
        int zerocnt = 0;
        for(int i = 1; i <= n; i++){
            int a; cin >> a;
            if(a == 0) zerocnt++;
        }
        int res = 1;
        for(int i = 1; i <= zerocnt; i++){
            res = (res % mod) * ((n + 1) % mod) % mod;
        }
        for(int i = zerocnt + 1; i <= n; i++){
            res = (res % mod) * ((n) % mod) % mod;
        }
        cout << res << endl;
    }
    

    return 0;
}