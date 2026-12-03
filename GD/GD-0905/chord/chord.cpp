#include <bits/stdc++.h>
#define ll int
#define pb push_back
#define LL long long
#define pir pair <ll, ll>
#define mkp make_pair
#define fi first
#define se second
#define uLL unsigned LL
#define For(i, a, b) for(ll i = a; i <= b; i++)
#define DFor(i, a, b) for(ll i = a; i >= b; i--)
const ll mod = 1e9 + 7, maxn = 1e5 + 10, inf = 1e9 + 5;
const LL INF = (LL) inf * inf;
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x + mod - y : x - y; }
template <class T> void rd(T &x) {
    char ch; bool f = 0;
    while(!isdigit(ch = getchar()))
        if(ch == '-') f = 1;
    x = ch - '0';
    while(isdigit(ch = getchar()))
        x = (x << 1) + (x << 3) + ch - '0';
    if(f) x = -x;
}
ll _, T, a, b;
LL ans;

void work(ll t) {
    ll u = a % t, v = b % t;
    if(u != v || !u) return;
    chkmin(ans, (LL) (a + t - u) * (b + t - v) / t);
}

ll gcd(ll a, ll b) {
    if(!b) return a;
    return gcd(b, a % b);
}

void solve() {
    rd(a), rd(b);
    ll d = abs(a - b); ans = (LL) a * b / gcd(a, b);
    for(ll i = 1; i * i <= d; i++) {
        work(i);
        if(i * i < d) work(d / i);
    }
    printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
    rd(_), rd(T); while(T--) solve();
    return 0;
}
