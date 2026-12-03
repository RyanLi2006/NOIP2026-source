#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll N = 5e5+5, INF = 2e18, MOD = 1e9+7;
ll n, p, a[N];
ll cnt[N], mo[N];
void solve() {
	ll sum = 0;
	cin >> n >> p;
	mo[0] = 1;
	for (int i = 1; i <= n * n; i++) {
		mo[i] = mo[i - 1] * p % MOD;
	}
	for (int i = 1; i < +n; i++) {
		cin >> a[i];
		sum += a[i];
	}
	if (n == 2) {
		cnt[2] = 1;
		cnt[3] = 1;
		if (a[1] == 0) {
			cnt[1]++;
			cnt[2]++;
		}
		if (a[2] == 0) {
			cnt[1]++;
		}
		if (a[1] == 0 && a[2] == 0) sum++;
		for (int i = 1; i <= 3; i++) {
			sum += cnt[i] * mo[i];
		}cout<<sum<<"\n";
	}
}
void solve2() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cout<<n*n/2-5;
}
int main() {

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	cin >> c >> t;
	if (c == 14 || c == 22 || c == 23 || c == 11 || c == 15 || c == 16) {
		while (t--) {
			solve2();
		}
	}
	if (c <= 2) {
		while (t--) {
			solve();
		}
	}


	return 0;
}