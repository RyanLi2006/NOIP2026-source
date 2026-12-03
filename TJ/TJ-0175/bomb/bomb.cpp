#include <bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define pre(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
using namespace std;
typedef long long ll;
template<typename T> inline void chmin(T &x, T y) { x = min(x, y); }
template<typename T> inline void chmax(T &x, T y) { x = max(x, y); }

constexpr int N = 2e5 + 5;
int T, n, q;
struct node
{
	int a, b;
} a[N];
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%*d%d", &T);
	while (T --)
	{
		scanf("%d%d", &n, &q);
		rep(i, 1, n) scanf("%d%d", &a[i].a, &a[i].b);
		sort(a + 1, a + n + 1, [](node a, node b) { return a.a == b.a ? a.b < b.b : a.a < b.a; });
		ll ans = 0;
		pre(i, n, max(n - 2, 1)) ans += a[i].a;
		while (q --) printf("%lld\n", q ? max(ans, 1ll * a[n].b) : q);
	}
	return 0;
}

