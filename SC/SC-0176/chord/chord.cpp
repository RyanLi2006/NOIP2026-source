#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 100050;

ll c, t, a, b;
vector<ll> e;

ll lcm(ll x, ll y){
	return x / __gcd(x, y) * y; 
}

void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return;
	}
	ll u = abs(a - b), ans = 1e18;
	e.clear();
	for(int i = 1; i * i <= u; i ++){
		if(u % i == 0){
			e.push_back(i);
			if(i * i != u) e.push_back(u / i);
		}
	}
	for(ll i : e){
		ll x = i - ((a - 1) % i + 1);
		ans = min(ans, lcm(a + x, b + x));
	}
	cout << ans << "\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t --) solve();
	return 0;
}

