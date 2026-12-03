#include <bits/stdc++.h>
using namespace std;

int a , b; 

inline void solve() {
	scanf ("%d%d" , &a , &b);
	if (a < b) swap(a , b);
	int d = a - b;
	if (d == 0) {
		printf ("%d\n" , a);
		return ;
	} 
	long long ans = 1e18;
	for (int i = 1; 1ll * i * i <= d; i++) if (d % i == 0) {
		int lca = i;
		long long x = 1ll * (a + lca - 1) / lca * lca - a;
		ans = min(ans , 1ll * (a + x) * (b + x) / lca);
		lca = d / i;
		x = 1ll * (a + lca - 1) / lca * lca - a;
		ans = min(ans , 1ll * (a + x) * (b + x) / lca);
	}
	printf ("%lld\n" , ans);
}

int main() {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int c , t;
	scanf ("%d%d" , &c , &t);
	while (t--) solve();
}
