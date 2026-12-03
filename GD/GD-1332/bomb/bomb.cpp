#include <bits/stdc++.h>
#define eb emplace_back
using namespace std;

const int N = 200005;
int n, q;
ll a[N], b[N];
vector < vector < int > > e;

void solve() {
	scanf("%d%d", & n, & q), e.assign(n + 1, {});
	for (int i = 1; i <= n; scanf("%lld%lld", & a[i], & b[i]), ++ i);
	for (int i = 1; i < n; ++ i) {
		int u, v;
		scanf("%d%d", & u, & v);
		e[u].eb(v), e[v].eb(u);
	}
	while (q --) {
		ll w, r;
		scanf("%lld%lld", & w, & r);
		printf("0 ");
	}
	puts("");
	
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	scanf("%d%d", & c, & t);
	while (solve(), -- t);
	return 0;
}
