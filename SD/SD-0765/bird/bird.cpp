// NOIP T3，又和你见面了  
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

constexpr int N = 500100, Mod = 1000000007;

int cid, test, n, m, a[N];

inline void solve();
signed main() {
 for (cid = in(), test = in(); test--; solve());
 return 0;
}

inline void solve () {
 n = in(), m = in(); for (int i = 1; i <= n; i++) a[i] = in();
 
}
