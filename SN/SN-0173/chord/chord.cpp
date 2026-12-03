#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int inf = 0x3f3f3f3f;

ll min_bei(ll a, ll b){
	ll gcd = __gcd(a, b);
	if(gcd == 1)return a * b;
	else{
		ll c = min(a, b) / gcd;
		return c * max(a, b);
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--){
		ll a, b, ans;
		cin >> a >> b;
		if(b < a) swap(a, b);
//		ans = min_bei(a, b);
//		ll l = 0, r = inf;
//		
//		while(l <= r){
////			ll mid = (l + r) / 2;
////			ll new_a = a + mid;
////			ll new_b = b + mid;
////			ll new_bei = min_bei(new_a, new_b);
////			if(ans <= new_bei){
////				r = mid - 1;
////			}else{
////				l = mid + 1;
////				ans = mid; 
////			}
////		}
////		cout << ans;
//	}
		if (abs(a - b) == 1){
			cout << 1LL * a * b << endl;
			continue;
		}
		if (a == b){
			cout << a << endl;
			continue;
		}
		if(min_bei(a, b) == b){
			cout << b << endl;
			continue;
		}
		
		ll cha = b - a;
		if(cha >= a * 2){
			while(cha >= a * 2){
				cha /= 2;
			}
			cha = cha - a;
			a += cha;
			b += cha;
			cout << min_bei(a, b) << endl;
			continue;
		}else{
			cout << cha * 2 << endl;
			continue;
		}
	}
	
	
	return 0;
}
