#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b;
vector<ll> v;
ll lcm(ll a,ll b){
	return a / __gcd(a,b) * b;
}
void solve(){
	v.clear();
	cin >> a >> b;
	if (a > b) swap(a,b);
	ll d = abs(a - b);
	if (d == 0){
		cout << a << '\n';
		return;
	}
	for (ll i = 1;i * i <= d;i++){
		if (d % i == 0){
			v.push_back(i);
			if (i * i != d) v.push_back(d / i);
		}
	}
	sort(v.begin(),v.end());
	if (a > d){
		ll tgt = (a % d == 0 ? a : a / d * d + d);
		b = b + tgt - a;
		a = tgt;
		cout << lcm(a,b) << '\n';
		return;
	}
	int idx = lower_bound(v.begin(),v.end(),a) - v.begin();
	ll tgt = v[idx];
	b = b + tgt - a;
	a = tgt;
	cout << lcm(a,b) << '\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
} 
