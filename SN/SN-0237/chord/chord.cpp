//SN-0237 刘益铭 西安高新区第三初级中学 
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int C,T;

ll a,b,ans;

vector<ll> vis;

ll gcd(ll x,ll y) {
	if(y == 0) return x;
	return gcd(y,x % y);
}

void solve() {
	cin >> a >> b;
	if(a < b) swap(a,b);
	int t = a - b;
	ans = 2e18,vis.clear();
	if(a == b) { cout << a << '\n'; return; }
	for(int i = 1;i*i<=t;i++) {
		if(t % i != 0) continue;
		vis.push_back(i);
		if(i * i != t) vis.push_back(t / i);
	}
	for(auto s : vis) {
		ll na = ceil(1.0 * a / s) * s,nb;
		nb = na - a + b;
		ans = min(ans,na * nb / gcd(na,nb));
	}
	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
