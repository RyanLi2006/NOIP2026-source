#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5001, mod = 1e9 + 7;
ll c, t, n, p, a[N], s[N];
void init(){
	n = p = 0;
	memset(a, 0, sizeof(a));
	memset(s, 0, sizeof(s));
}
ll ksm(ll a, ll b){
	ll aa = a, now = 1;
	while (b){
		if (b & 1){
			now = now * aa % mod;
		}
		b >>= 1;
		aa = aa * aa % mod;
	}
	return now;
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	for (ll tt = 1;tt <= t;tt++){
		init();
		cin >> n >> p;
		for (ll i = 1;i <= n;i++){
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		ll ans = ksm(p, s[n]);
		for (ll l = 1;l <= n;l++){
			for (ll r = l;r <= n;r++){
				bool same = 1;
				for (ll x = l + 1;x <= r;x++){
					if (a[x] != a[x - 1]){
						same = 0;
						break;
					}
				}
				for (ll x = l;x <= r;x++){
					if (x == a[l - 1] || x == a[r + 1]){
						continue;
					}
					if (same && a[l] == x){
						continue;
					}
					ll ss = s[l - 1] + (r - l + 1) * x + s[n] - s[r];
					ans = (ans + ksm(p, ss)) % mod;
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
