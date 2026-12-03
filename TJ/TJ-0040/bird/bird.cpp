#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e3 + 10, MOD = 1e9 + 7;
int c, t, n, a[N];
bool vis[N];
ll p;
unsigned ll ans;
map<string, bool> mp;

ll qpow(ll a, ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = (res * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}
	return res;
}

void dfs(string as, int cur) {
	if(!mp.count(as)) {
		ll S = 0;
		for(int i=1; i<=n; i++) S += (as[i] - '0');
//		for(int i=1; i<=n; i++) cout << as[i] << " ";
//		cout << "\n";

		ans = (ans + qpow(p, S)) % MOD;
		mp[as] = 1;
	}
	if(cur >= n) return ;

	for(int i=1; i<=n; i++) {
		if(!vis[i]) {
			vis[i] = 1;
			string tmp = as;
			for(int l=1; l<=i; l++) {
				for(int j=l; j<i; j++) as[j] = i + '0';
				for(int r=i; r<=n; r++) {
					as[r] = i + '0';
					dfs(as, cur+1);
				}
				as = tmp;
			}

			vis[i] = 0;
		}
	}
}

void solve1() {
	while(t--) {
		cin >> n >> p;
		for(int i=1; i<=n; i++) cin >> a[i];

		string as = " ";
		for(int i=1; i<=n; i++) as += ('0' + a[i]);
		ans = 0;
		dfs(as, 0);
		cout << ans << "\n";
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> c >> t;
	solve1();

	return 0;
}
