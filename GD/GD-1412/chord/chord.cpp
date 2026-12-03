#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll ct, t, a, b, ans;

inline void solve(ll c, ll d) {
	ll _ka, _kb;
	ll l = 0, r = 1e9;
	
	while(l <= r) {
		
		ll mid = l + r >> 1;
		ll ka = (mid + 1) * d;
		ll kb = mid * d;
		
		if(mid == 0) {
			kb = 1;
			ka = d + 1;
		}
		
		if(ka * c > a && kb * c > b) {
			_kb = kb;
			_ka = ka;
			r =  mid - 1;
		}
		else l = mid + 1;
		
	}
	
	if(_ka * c - a != _kb * c - b) return;
	
	ans = min(ans, _ka * _kb / __gcd(_ka, _kb) * c);
}

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> ct >> t;
	while(t--) {
		
		cin >> a >> b;
		if(a < b) swap(a, b);
		ans = a * b / __gcd(a, b);
		
		ll n = sqrt(a - b);
		for(int i = 1; i <= n; i++) {
			if((a - b) % i == 0) {
				solve(i, (a - b) / i);
				solve((a - b) / i, i);
			}
		}
		
		cout << ans << '\n';
		
	}
	
	return 0;
}

