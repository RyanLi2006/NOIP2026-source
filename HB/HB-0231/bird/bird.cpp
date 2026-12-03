#include <bits/stdc++.h>

using namespace std;

const int N = 5010, P = 1e9 + 7;

int o, T, n, p, a[N], g[N];
map<int, int> w;
map<string, bool> h;
bool b[N];
array<int, 3> c[N];

inline void dfs(int i){
	if (i == n + 1){
		for (int i = 1; i <= n; i++)
			g[i] = a[i];
		for (int j = 1; j <= n; j++)
			for (int k = c[j][0]; k <= c[j][1]; k++)
				g[k] = c[j][2];
		string s = "";
		int sum = 0;
		for (int i = 1; i <= n; i++)
			s += g[i] + '0', sum += g[i];
		if (h.find(s) == h.end())
			++w[sum];
		h[s] = true;
	}
	for (int d = 1; d <= n; d++)
		if (!b[d]){
			for (int j = 1; j <= d; j++)
				for (int k = d; k <= n; k++){
					b[d] = true;
					c[i] = {j, k, d}, dfs(i + 1);
					b[d] = false;
				}
			b[d] = true;
			c[i] = {0, -1, d}, dfs(i + 1);
			b[d] = false;
		}
}

long long _pow(int x, int y){
	int k = x;
	long long res = 1;
	for (int i = 0, o = 1; i <= 30; i++, o = (o << 1)){
		if (y & o)
			res = (res * k) % P;
		k = (k * 1LL * k) % P;
	}
	return res;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &o, &T);
	while (T--){
		h.clear();
		w.clear();
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		dfs(1);
		long long ans = 0;
		for (auto x : w)
			ans = (ans + ((x.second * 1LL * _pow(p, x.first)) % P)) % P;
		printf("%lld\n", ans);
	}
	return 0;
}