#include <bits/stdc++.h>

using namespace std;
using ll = long long;
int T,cid;
ll a,b;

inline ll mylcm(ll a,ll b){
	return a / __gcd(a,b) * b;
}

inline bool isp(ll x){
	if(x <= 1) return false;
	for(ll i = 2;i*i <= x;i++){
		if(x%i == 0) return false;
	}
	return true;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> cid >> T;
	while(T--){
		ll ans = LLONG_MAX;
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(b >= 2*a && isp(b-a)){
			cout << mylcm(a+(b - 2*a),b+(b - 2*a)) << '\n';
			continue;
		}
		for(int i = 0;i <= min(b - a,10000ll);i++){
			ll res = mylcm(a+i,b+i);
			if(res < ans){
				ans = res;
			}
		}
		cout << ans << '\n';
	}

	return 0;
}
