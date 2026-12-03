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
const ll mod = 1e9 + 7, maxn = 5010, inf = 1e9 + 5;
const LL INF = (LL) inf * inf;
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x + mod - y : x - y; }
template <class T1, class T2>
ll pls(const T1 x, const T2 y) { return x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
ll mus(const T1 x, const T2 y) { return x < y? x + mod - y : x - y; }
template <class T> void rd(T &x) {
    char ch; bool f = 0;
    while(!isdigit(ch = getchar()))
        if(ch == '-') f = 1;
    x = ch - '0';
    while(isdigit(ch = getchar()))
        x = (x << 1) + (x << 3) + ch - '0';
    if(f) x = -x;
}

ll power(ll a, ll b = mod - 2, ll p = mod) {
    ll s = 1;
    while(b) {
        if(b & 1) s = (LL) s * a % p;
        a = (LL) a * a % p, b >>= 1;
    } return s;
}

ll _, T, n, p, a[maxn], f[maxn], g[maxn][4], pw[maxn * maxn], pws[maxn];
ll dp[maxn];

void solve() {
    rd(n), rd(p), pw[0] = 1;
    For(i, 1, n * n) pw[i] = (LL) pw[i - 1] * p %mod;
    For(i, 1, n) rd(a[i]);
    For(i, 1, n) {
        pws[i] = pls(pws[i - 1], pw[i]);
    }
    f[0] = 1;
    For(i, 1, n) {
        f[i] = 0;
        For(j, 0, n) g[j][0] = g[j][1] = g[j][2] = g[j][3] = 0;
        g[0][1] = 1;
        For(j, 1, i) {
            g[j][0] = pls(g[j - 1][2], g[j - 1][1]);
            g[j][1] = ((LL) (g[j - 1][1] + g[j - 1][2]) * (pws[i] + mod - pw[j]) + g[j - 1][3]) %mod;
            For(k, 1, j) {
                if(k == j) add(g[j][2], f[k]), add(g[j][3], (LL) f[k] * (mod - pws[k]) %mod);
                else {
                    ll w = mus(pws[j], pws[j - k]), u = (LL) f[k] * pw[k * (j - k)] %mod;
                    add(g[j][2], (LL) u * (g[j - k][1] + mod - (LL) g[j - k][0] * w %mod) %mod);
                    add(g[j][3], (LL) u * w %mod * ((LL) g[j - k][0] * w %mod + mod - g[j - k][1]) %mod);
                }
            }
        }
        f[i] = power(pws[i], i);
        sub(f[i], pls(g[i][1], g[i][2]));
    }
    dp[0] = 1;
    For(i, 1, n) {
        if(a[i] ^ i) dp[i] = (LL) dp[i - 1] * pw[a[i]] %mod;
        else dp[i] = 0;
        For(j, 1, i) {
            if((j == 1 || a[j - 1] < j || a[j - 1] > i) && (i == n || a[i + 1] > i || a[i + 1] < j)
			 && (j == 1 || a[j - 1] != j - 1))
                add(dp[i], (j == 1? 1ll : (LL) dp[j - 2] * pw[a[j - 1]] %mod) * f[i - j + 1]
				 %mod * pw[(j - 1) * (i - j + 1)] %mod);
        }
    }
    printf("%d\n", dp[n]);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
    rd(_), rd(T); while(T--) solve();
    return 0;
}

/*
0 1
2 2
2 1

*/
