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
using namespace std;
const ll mod = 1e9 + 7, maxn = 5e5 + 10, inf = 1e9 + 5;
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

ll _, T, n, q, a[maxn], b[maxn], pre[maxn], nxt[maxn], stk[maxn], top;
LL sum[maxn];

LL work(LL w, ll x, LL t) {
    ll pos = lower_bound(b + 1, b + 1 + n, x) - b;
    if(pos > n || t < b[pos] - x) return w;
    t -= b[pos] - x;
    ll c = 1, l = pos - 1, r = pos;
    while(1) {
        if(c) {
            if(a[r] <= w) {
                ll z = nxt[r];
                if(z > n || b[z] - b[r] > t) {
                    ll p = upper_bound(b + 1, b + 1 + n, b[r] + t) - b - 1;
                    w += sum[p] - sum[r - 1];
                    return w;
                }
                w += sum[z - 1] - sum[r - 1];
                t -= b[z] - b[r], r = z;
            } else {
                if(!l || b[r] - b[l] > t || w < a[l]) return w;
                t -= b[r] - b[l], c = 0;
            }
        } else {
            if(a[l] <= w) {
                ll z = pre[l];
                if(!z || b[l] - b[z] > t) {
                    ll p = lower_bound(b + 1, b + 1 + n, b[l] - t) - b;
                    w += sum[l] - sum[p - 1];
                    return w;
                }
                w += sum[l] - sum[z];
                t -= b[l] - b[z], l = z;
            } else {
                if(b[r] - b[l] > t || w < a[r]) return w;
                t -= b[r] - b[l], c = 1;
            }
        }
    }
    assert(0);
}
void solve() {
    rd(n), rd(q);
    For(i, 1, n) rd(a[i]), sum[i] = sum[i - 1] + a[i];
    For(i, 1, n) rd(b[i]);
    top = 0, stk[0] = 0;
    For(i, 1, n) {
        while(top && a[stk[top]] <= a[i] * 2) --top;
        pre[i] = stk[top], stk[++top] = i;
    }
    top = 0, stk[0] = n + 1;
    DFor(i, n, 1) {
        while(top && a[stk[top]] <= a[i] * 2) --top;
        nxt[i] = stk[top], stk[++top] = i;
    }
    while(q--) {
        ll w, x; LL t; rd(w), rd(x), rd(t);
        printf("%lld ", work(w, x, t));
    } puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
    rd(_), rd(T); while(T--) solve();
    return 0;
}
