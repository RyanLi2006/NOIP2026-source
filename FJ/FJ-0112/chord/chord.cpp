#include <bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
il int rd(){
    int s = 0, w = 1;
    char ch = getchar();
    for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
    for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 1) + (s << 3) + ch - 48);
    return s * w;
}
const int N = 200005, INF = 1e18;
int cid, T, a, b, ans;
il int calc(int d, int a, int b){
    int tmp = (b - 1) / d + 1, t = tmp * d;
    return tmp * (t - b + a);
}
signed Main(){
    a = rd(), b = rd(), ans = INF;
    if (a == b) return printf ("%lld\n", a), 0;
    if (a > b) swap(a, b);
    int k = b - a;
    for (int d = 1; d * d <= k; d++) if (k % d == 0){
        ans = min(ans, calc(d, a, b));
        if (d * d < k) ans = min(ans, calc(k / d, a, b));
    }
    printf ("%lld\n", ans);
    return 0;
}
signed main(){
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    for (cid = rd(), T = rd(); T--; ) Main();
    return 0;
}
/*
g++ chord.cpp -o t -std=gnu++14 -O2 -static -Wall
*/