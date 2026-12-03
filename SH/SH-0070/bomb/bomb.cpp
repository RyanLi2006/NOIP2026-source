#include <iostream>
#include <vector>
using namespace std;

typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5005;
const int N2 = 2500005;
int n, q; ll a[N], b[N], val[N];
vector<int> G[N];
void solve() {
	scanf("%d %d", &n, &q);
	for (int i = 1; i <= n; i ++) {
		scanf("%lld %lld", &a[i], &b[i]);
		G[i].clear();
	}
	for (int i = 2; i <= n; i ++) {
		int u, v;
		scanf("%d %d", &u, &v);
		G[u].push_back(v);
		G[v].push_back(u);
	}
	ll sumval = -1e18;
	for (int i = 1; i <= n; i ++) {
		if (G[i].size() == 1) {
			val[i] = min(b[i], a[i] + a[G[i][0]]);
		} else {
			ll max1 = -1e18, max2 = -1e18;
			for (auto it: G[i]) {
				if (a[it] > max1) {
					max2 = max1;
					max1 = a[it];
				} else if (a[it] > max2) {
					max2 = a[it];
				}
			}
			val[i] = min(b[i], a[i] + max1 + max2);
			sumval = max(sumval, val[i]);
		}
	}
	while (q--) {
		ll w, r;
		scanf("%lld %lld", &w, &r);
		if (w + r >= n)
			printf("0 ");
		else
			printf("%lld ", sumval);
	}
	printf("\n");
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T; scanf("%d %d", &c, &T);
	while (T--) solve();
	return 0;
}
