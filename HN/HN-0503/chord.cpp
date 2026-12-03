#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll a[100005];
void qwqget(ll k) {
	for(ll i = 1;i * i <= k;++i) {
		if(k % i == 0) a[++a[0]] = i;
	}
}
ll qwqfind(ll a,ll k) {
	ll l = 1,r = 1000000000;
	while(l < r) {
		ll mid = (l + r) / 2;
		if(mid * k >= a) r = mid;
		else l = mid + 1;
	}
	return l * k;
}
void solve() {
	ll A,B;
	cin >> A >> B;
	a[0] = 0;
	if(A == B) {
		cout << A << "\n";
		return;
	}
	if(A > B) swap(A,B);
	qwqget(B - A);
	ll ans = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1;i <= a[0];++i) {
		ll x = qwqfind(A,a[i]) - A;
		ans = min(ans,(A + x) * (B + x) / a[i]);
	}
	for(int i = 1;i <= a[0];++i) a[i] = (B - A) / a[i];
	for(int i = 1;i <= a[0];++i) {
		ll x = qwqfind(A,a[i]) - A;
		ans = min(ans,(A + x) * (B + x) / a[i]);
	}
	cout << ans << "\n";
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
}