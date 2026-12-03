#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int _, T, a, b;
ll ans;
inline void chkmin(ll &x, ll y) {
    if(x > y) x = y;
}
inline void chkmax(ll &x, ll y) {
    if(x < y) x = y;
}
inline void calc(int d) {
    int x = (d - a % d) % d;
    ans = min(ans, 1ll * (a + x) * (b + x) / d);
}
inline void solve() {
    scanf("%d%d", &a, &b);
    if(a == b) {
        printf("%d\n", a); return ;
    }
    int delt = abs(b - a);
    ans = INF;
    for(int i = 1; i * i <= delt; i++) if(delt % i == 0) {
        calc(i), calc(delt / i);
    }
    printf("%lld\n", ans);
}
inline void clr() {}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &_, &T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}