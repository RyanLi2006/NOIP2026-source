#include<bits/stdc++.h>
#define int long long
#define FLE(s) freopen(s".in", "r", stdin);freopen(s".out", "w", stdout);
using namespace std;
const int N = 5e5, INF = 1e9;
int cas, T;
int a, b, d, ans;
int prim[N], pcnt[N], cnt, pp[N], ppc;

inline void getprim(int x){
    int xx = sqrt(x + 1);
    for(int i = 2;i <= xx;i++){
        if(x % i == 0){
            prim[++cnt] = i;
            while(x % i == 0) {x /= i; pcnt[cnt]++;}
        }
    }if(x != 1) {prim[++cnt] = x; pcnt[cnt]++;}
}

inline void getpp(int now, int x){
    int tmp = 1;
    for(int i = 0;i <= pcnt[now];i++, tmp *= prim[now]){
        int nx = x * tmp;
        if(now == cnt){
            pp[++ppc] = nx;
        }
        else getpp(now+1, nx);
    }
}

inline int gcd(int a, int b){
    return b ? gcd(b, a % b) : a;
}

inline int LCM(int a, int b){
    int c = gcd(a, b);
    if(a > c) return a / c * b;
    if(b > c) return b / c * a;
    return a * b / c;
}

inline void solve(){
    cin>> a>> b;
    ppc = cnt = 0;
    if(a > b) swap(a, b);
    d = b - a;
    ans = LCM(a, b);
    getprim(d);
    getpp(1, 1);
    for(int i = 1;i <= ppc;i++){
        int x = (pp[i] - a % pp[i]) % pp[i];
        int np = LCM(a + x, b + x);
        if(np < 0) continue;
        ans = ans > np ? np : ans;
    }
    cout<< ans<< '\n';
}


signed main(){
    FLE("chord");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>> cas>> T;
    while(T--) solve();
    return 0;
}
