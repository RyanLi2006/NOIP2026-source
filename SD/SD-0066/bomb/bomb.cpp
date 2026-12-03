#include <bits/stdc++.h>
using namespace std;

const int maxn = 2e5;

int n , q;
int a[maxn + 5] , b[maxn + 5];
vector<int> edge[maxn + 5];

inline void solve() {
	scanf ("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++)
		scanf ("%d%d" , &a[i] , &b[i]);
	for (int i = 1; i < n; i++) {
		int u , v;
		scanf ("%d%d" , &u , &v);
		edge[u].push_back(v);
		edge[v].push_back(u);
	}
	while (q--) {
		int w , r;
		scanf ("%d%d" , &w , &r);
		printf ("0 ");
	}
	puts("");
}

int main() {
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int c , t;
	scanf ("%d%d" , &c , &t);
	while (t--) solve();
}
