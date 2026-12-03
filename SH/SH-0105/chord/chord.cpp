#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 9;
const ll INF = 2e18 + 9;
#define re(i, n) for(ll i = 1; i <= n; i++)
#define rr(i, l, r) for(ll i = l; i <= r; i++)
#define cdub cout<<"Debug: "
#define push_back pb
ll c, t;
ll a, b;
ll x;
ll ans = INF; 
vector<pair<ll, ll>> fact;
void dfs(ll i, ll g) {
	if(i == fact.size()) {
//		cdub<<g<<endl;
		ll m = ceil(a * 1. / g);
		ll k = x / g;
		while(__gcd(m, k) != 1)
			m++;
		ans = min(ans, m * (m + k) * g);
		return ;
	}
	rr(j, 0, fact[i].second) {
		dfs(i + 1, g);
		g *= fact[i].first;
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a == b) {
			cout<<a<<endl;
			continue;
		}
		ans = INF; 
		if(a > b) swap(a, b);
		x = b - a;
		ll tmp = x;
		fact.clear();
		rr(i, 2, ceil(sqrt(tmp))) {
			if(tmp % i != 0) continue;
			ll cnt = 0;
			while(tmp % i == 0) {
				tmp /= i;
				cnt++;
			}
			fact.emplace_back(i, cnt); 
		}
		if(tmp != 1) fact.emplace_back(tmp, 1); 
//		for(pair<ll, ll> &x : fact) cout<<x.first<<" "<<x.second<<endl;
		dfs(0, 1);
		cout<<ans<<endl;
	}
	return 0;
}

