#include<bits/stdc++.h>
#define endl '\n'
#define MSOD

using namespace std;
using ll = long long;

ll a, b;

void TEST() {
	cin>>a>>b;
	if(a > b) swap(a, b);
	if(a == b) {
		cout<<a<<endl;
		return;
	}
	ll d = b - a;
	vector<ll> fc;
	for(ll i = 1 ; i * i <= d ; i ++) {
		if(d % i == 0) {
			fc.push_back(i);
			if(i * i != d) fc.push_back(d / i);
		}
	}
	ll ans = a * b / __gcd(a, b);
	for(auto i : fc) {
		ll c = (a + i - 1) / i;
		c *= i;
		ll x = c - a;
		ans = min(ans, c * (b + x) / __gcd(d, c));
	}
	cout<<ans<<endl;
	return;
}

signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int TC = 1, testid;
#ifdef MSOD
	cin>>testid>>TC;
#endif
	while(TC --) TEST();
	return 0;
}
