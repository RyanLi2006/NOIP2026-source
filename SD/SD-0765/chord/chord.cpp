#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

inline int in () {
 int x = 0; bool f = false; char ch = getchar();
 while (!isdigit(ch)) f |= ch == '-', ch = getchar();
 while (isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
 return f ? -x : x;
}

inline ll Gcd (ll a, ll b) {
 if (!b) return a;
 return Gcd(b, a % b);
}
inline ll Lcm (ll a, ll b) {
 return a / Gcd(a, b) * b;
}

constexpr int N = 500100, Mod = 998244353;

int test, a, b, ans, cid;

inline void solve();
signed main() { freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
 for (cid = in(), test = in(); test--; solve());
 return 0;
}

inline void upd (int x) { //printf("# line 31 : x = %lld\n", x);
 int k = x - b % x;
 ans = min(ans, Lcm(a + k, b + k));
}
inline void solve () {
 a = in(), b = in(); if (a < b) swap(a, b);
 int k = a - b; ans = Lcm(a, b); //printf("# line 37 : k = %lld\n", k);
 for (int i = 1; i * i <= k; i++) if (!(k % i)) {
  upd(i), upd(k / i);
 } printf("%lld\n", ans);
}

