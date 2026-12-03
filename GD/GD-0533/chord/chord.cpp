#include<iostream>
#include<algorithm>
#include<cmath>
#define ll unsigned long long
#define N
using namespace std;

ll c, t;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> t;
	while(t--) {
		ll a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(c >= 10) {
			if(b % a == 0) {
				cout << b << endl;
				continue;
			} 
			else {
				ll mi = b / a, dt = b - a;
				ll ans = a * b, sq = sqrt(dt);
				bool flag = 0;
				for(ll i = min(mi, sq + 1); i >= 2; i--) {
					if(dt % (i - 1) == 0) {
						ans = min(ans, dt / (i - 1) * i);
						flag = 1;
						break;
					}
				}
				cout << ans << endl;
			}
		} else{
			ll ans = a * b; 
			for(ll i = 1; i <= 100000; i++) {
				ll aa = a + i, bb = b + i;
				ll aans = aa * bb / __gcd(aa, bb);
				ans = min(ans, aans);
			}
			cout << ans << endl;
		}
	}
	
	
	cout.flush();
	return 0;
}
