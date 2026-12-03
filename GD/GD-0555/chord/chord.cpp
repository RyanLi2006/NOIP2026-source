#include <bits/stdc++.h>
#define _for(i,a,b) for(int i = a,IM = b;i <= IM;i ++) 

namespace my {
	using namespace std;
	using ll = long long;
	const ll inf = 1e18 + 9;
	ll lcm(ll a,ll b) {
		return a / __gcd(a,b) * b;
	}
	vector<ll>ys;
	void solve() {
		ys.clear(); 
		ll a,b; cin >> a >> b;
		if(a == b) {
			cout << a << '\n';
			return ;
		}
		if(a > b)swap(a,b);
		// 增值的差是 a 的倍数
		ll cha = b - a;
		// 找到cha所有约数里面大于 a的最小的那个 
		for(ll i = 1;i * i <= cha;i ++) {
			if(cha % i == 0) {
				ys.push_back(i);
				ys.push_back(cha/i);
			}
		}
		sort(ys.begin(),ys.end());
		auto it = lower_bound(ys.begin(),ys.end(),a);
		if(it == ys.end()) {
			ll k =  *ys.rbegin();
			ll num = k - a % k;
			cout << min(lcm(a + num,b + num),lcm(a,b)) << '\n';
			return ;
		}
		ll num = *it;
		ll x = num - a;
		cout << min(lcm(a + x,b + x),lcm(a,b)) << '\n'; 
	}
	
	int main() {
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
//		freopen("data.in","r",stdin);
//		freopen("data.out","w",stdout);
		ios::sync_with_stdio(false),cin.tie(0);
		int c,t; cin >> c >> t;while(t --) 
			solve();
		return 0;
	}
} 

int main() {
	
	return my :: main();
}
