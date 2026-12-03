#include <bits/stdc++.h>
#define N 200005
#define M 20
using namespace std;

typedef long long ll;

const ll mod = 1000000007;

ll n, p, c, T, ans, a[N], pr[N];

ll ksm(ll x, ll y) {
	ll ans = 1;
	while(y) {
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return ans;
}

void dfs(ll step, ll sum) {
	if(step == n + 1) {
		ll nl = 0, flag = 1;
		for(ll i = 1; i <= n; i++) {
			if(i == 1) {
				nl = i;
			} else if(a[i] != a[i - 1]) {
				if(nl == i - 1 && a[i - 1] != pr[i - 1] && a[i - 1] != i - 1) { flag = 0; break; }
				else if(nl > a[i - 1]) { flag = 0; break; }
				nl = i;
			}
		}
		if(nl == n && a[n] != pr[n] && a[n] != n) flag = 0;
		else if(nl > a[n]) flag = 0;
		if(flag) {
//			for(int i = 1; i <= n; i++) cout << a[i] << " ";
//			cout << "\n";
			ans = (ans + ksm(p, sum)) % mod;
		}
		return;
	}
	for(ll j = 0; j <= n; j++) {
		a[step] = j;
		dfs(step + 1, sum + j);
		a[step] = 0;
	}
}


void solve() {
	cin >> n >> p;
	for(ll i = 1; i <= n; i++) cin >> pr[i];
	ans = 0;
	dfs(1, 0);
	cout << ans << "\n";
}


int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}

