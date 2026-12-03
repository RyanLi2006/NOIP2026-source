#include <algorithm>
#include <iostream>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <vector>
#include <map>
#define int long long
#define Inf 1e18

using namespace std;

const int N = 5010, mod = 1e9 + 7;

int c, T;
int n, p;
vector<int> a;
map<vector<int>, bool> mp; 

int qpow(int x, int y) {
	int ans = 1;
	while (y) {
		if (y & 1)
			ans = ans * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return ans;
}

void dfs(vector<int> v, int cnt) {
	if (cnt > n) {
		mp[v] = true;
		return;
	}
	dfs(v, cnt + 1);
	for (int l = 1; l <= n; l ++ )
		for (int r = l; r <= n; r ++ ) 
			for (int k = l; k <= r; k ++ ) {
				vector<int> t = v;
				for (int p = l; p <= r; p ++ )
					t[p] = k;
				dfs(t, cnt + 1);
			}
				
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T -- ) {
		scanf("%lld%lld", &n, &p);
		a.resize(n + 1, 0);
		for (int i = 1; i <= n; i ++ ) 
			scanf("%lld", &a[i]); 
		mp.clear();
		dfs(a, 1);
		int ans = 0;
		for (auto pa : mp) {
			vector<int> v = pa.first;
			int s = 0;
			for (int x : v)
				s += x;
			ans = (ans + qpow(p, s)) % mod;
		}
		printf("%lld\n", ans);
	}
	return 0;
} // 4
