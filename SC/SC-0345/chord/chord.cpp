#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll N = 2e6+5, INF = 2e18;
ll n, m, yin[N];
bool vis[N];
ll prime[N], cnt_pm;
void OL() {
	for (int i = 2; i <= 1e6; i++) {
		if (!vis[i]) {
			ll x = i;
			cnt_pm++;
			prime[cnt_pm] = i;
			while (x <= 1e6) {
				x += i;
				vis[x] = true;
			}
		}
	}
}
void solve() {
	ll a, b;
	cin >> a >> b;
	if (a > b) {
		swap(a, b);
	}
	if (a == b) {
		cout << a << "\n";
		return ;
	} else if (a == b - 1) {
		cout << a*b << "\n";
		return ;
	} else if (b % a == 0) {
		cout << b << "\n";
		return ;
	}
	ll delta = b - a;
	ll cnt = 0;
	ll ans = INF;
	for (int i = 1; prime[i]*prime[i] <= delta; i++) {
		if (delta % prime[i] == 0) {
			ll xx = prime[i];
			while (xx <= delta) {
				if (xx >= a) {
					cnt++;
					yin[cnt] = xx;
				}
				xx += prime[i];
			}
		}
	}
	ll yz = delta;
	while (yz < a) {
		yz += delta;
	}
	yz -= a;
	ans = min(ans, (yz*yz + (a + b) * yz + a*b) / delta);
	for (int i = 1; i <= cnt; i++) {
		ll xz = yin[i] - a;
		ans = min(ans, (xz*xz + (a + b) * xz + a*b) / __gcd(yin[i], delta));
	}
	cout << ans << "\n";
}
int main() {

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	OL();
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}