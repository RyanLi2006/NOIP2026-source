#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf = 1e18;
const int maxn = 5000;
const ll mod = 1e9 + 7;

ll n,p;
ll a[maxn + 5];

ll ksm(ll x,ll p) {
	ll res = 1ll;
	while (p) {
		if (p & 1) res = res * x % mod;
		x = x * x % mod,p >>= 1;
	}
	return res;
}

namespace Brute {
	int vis[maxn + 5]; // 折返位置
	ll x[maxn + 5],ans = 0ll;
	int l[maxn + 5],r[maxn + 5];
	int y[maxn + 5],ord[maxn + 5];
	bool check() { // x 是否可达?
		bool fg = true;
		for (int j = 1;j <= n;j ++) if (y[j] != x[j]) fg = false;
		if (fg) return true;
		
		for (int i = 1;i <= n;i ++) l[i] = i,r[i] = i;
		for (int i = 1;i <= n;i ++) {
			int c = x[i];
			l[c] = min(l[c],i),r[c] = max(r[c],i);
		}
		for (int i = 1;i <= n;i ++) y[i] = a[i],ord[i] = i;
		sort(ord + 1,ord + n + 1,[](const int &x,const int &y) {
			return r[x] - l[x] > r[y] - l[y];
		});
		for (int i = 1;i <= n;i ++) {
			int c = ord[i];
			for (int j = l[c];j <= r[c];j ++) y[j] = c;
			bool fg = true;
			for (int j = 1;j <= n;j ++) if (y[j] != x[j]) fg = false;
			if (fg) return true;
		}
		return false;
	}
	void dfs(int i) {
		if (i == n + 1) {
			if (!check()) return ;
			ll sum = 0ll;
			for (int j = 1;j <= n;j ++) sum += x[i];
			ans += ksm(p,sum);
			return ;
		}
		for (int j = 0;j <= n;j ++) {
			x[i] = j;
			
		}
	}
	void main() { // 每个位置至多染一次?
		cin >> n >> p;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		ans = 0ll;
		dfs(1);
		cout << ans << "\n";
	}
}

int main() {
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	
	int c,T; cin >> c >> T;
	while (T --) {
		cin >> n >> p;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		Brute::main();
	}
	
	return 0;
}