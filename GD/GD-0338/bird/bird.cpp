#include <bits/stdc++.h>
#define int long long
using namespace std;
const int P = 1e9 + 7;
int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1)  res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}
namespace A {
	int n, p, ans, a[10], t[10];
	set<int> vis;
	int encode() {
		int res = 0;
		for(int i = 1; i <= n; i++)  res = res * 7 + t[i];
		return res;
	}
	void decode(int x) {
		for(int i = n; i >= 1; i--) {
			t[i] = x % 7;
			x /= 7;
		}
	}
	void dfs(int x) {
		if(vis.find(x) != vis.end())  return;
		vis.insert(x);
		decode(x);
		int s[10];
		for(int i = 1; i <= n; i++)  s[i] = t[i];
		for(int l = 1; l <= n; l++) {
			for(int r = l; r <= n; r++) {
				for(int x = l; x <= r; x++) {
					for(int i = 1; i <= n; i++) {
						if(l <= i && i <= r)  t[i] = x;
						else  t[i] = s[i];
					}
					dfs(encode());
				}
			}
		}
	}
	void solve() {
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			t[i] = a[i];
		}
		vis.clear();
		dfs(encode());
		ans = 0;
		for(int x : vis) {
			decode(x);
			int sum = 0;
			for(int i = 1; i <= n; i++)  sum += t[i];
			ans = (ans + qpow(p, sum)) % P;
		}
		cout << ans << '\n';
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C, T;  cin >> C >> T;
	while(T--) {
		if(C <= 2)  A::solve();
	}
	return 0;
}
