// bird
#include <bits/stdc++.h>
using namespace std;
namespace kqpkao_namespace{

typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5e3 + 5, M = 2e7 + 5;
int n, a[N], base, h, vis[M], qh, qt, q[M];
ll p, pw[N], w[M], ans;
inline void solve(int __){
	scanf("%d%lld", &n, &p);
	base = n + 1; pw[0] = 1; h = 0;
	for (int i = 1, x; i <= n; ++i){
		scanf("%d", &x); h = h * base + x;
		pw[i] = (pw[i - 1] * p) % mod;
	}
	ans = 0;
	vis[h] = __;
	qh = qt = 1;
	q[1] = h;
	while (qh <= qt){
		ll cur = 1;
		int u = q[qh++];
		for (int tmp = u, i = n; i >= 1; --i){
			a[i] = tmp % base; tmp /= base;
			cur = (cur * pw[a[i]]) % mod;
		}
		/*
		printf("u : %d | ", u);
		for (int i = 1; i <= n; ++i)
			printf("%d%c", a[i], " \n"[i == n]);
		*/
		(ans += cur) >= mod && (ans -= mod);
		for (int L = 1; L <= n; ++L){
			for (int R = L; R <= n; ++R){
				for (int f = L; f <= R; ++f){
					int v = 0;
					for (int i = 1; i <= n; ++i)
						v = v * base + (L <= i && i <= R ? f : a[i]);
					if (vis[v] < __){
						q[++qt] = v;
						vis[v] = __;
					}
				}
			}
		}
	}
	printf("%lld\n", ans);
	return;
}
inline int k_main(){
	int testid, _;
	scanf("%d%d", &testid, &_);
	for (int __ = 1; __ <= _; ++__)
		solve(__);
	return 0;
}

}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	return kqpkao_namespace::k_main();
}