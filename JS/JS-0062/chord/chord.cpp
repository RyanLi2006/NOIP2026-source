#include<bits/stdc++.h>
#define int long long
#define inf 1073741823
#define llinf 4611686018427387903
using namespace std;

int T = 1;
const int mod = 998244353;
const int D[16][2] = {
    {0, 1}, {1, 0}, {0, -1}, {1, 0},
    {1, -1}, {1, 1}, {-1, 1}, {-1, -1}, 
    {1, 2}, {1, -2}, {2, 1}, {2, -1}, 
    {-1, 2}, {-1, -2}, {-2, 1}, {-2, -1}
};

inline int read(int &n){
    n = 0;
    int f = 1;
    char c = getchar();
    for (; c > '9' || c < '0'; c = getchar())
        if(c == '-')
            f = -1;
    for (; c >= '0' && c <= '9'; c = getchar())
        n = n * 10 + c - '0';
    return n *= f;
}

inline int read(){
    int n;
    read(n);
    return n;
}

int a, b, ans;

inline void calc(int g){
    int x = (b + g - 1) / g * g - b;
    ans = min(ans, (a + x) * (b + x) / g);
    // printf("%lld %lld: %lld\n", g, x, (a + x) * (b + x) / g);
}

void solve(){
    read(a), read(b), ans = a * b;
    if(a == b){
        printf("%lld\n", a);
        return;
    }
    if(a < b)
        swap(a, b);
    // ans = (a + x)(b + x) / gcd(a - b, x);
    int w = a - b;
    for(int i = 1; i * i <= w; i++)
        if(w % i == 0)
            calc(i), calc(w / i);
    printf("%lld\n", ans);
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c = read();
    read(T);
    for (;T--;)
        solve();
    return 0;
}