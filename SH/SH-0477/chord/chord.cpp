#include <bits/stdc++.h>
using namespace std;
#define int long long

int C, T, a, b, d;

int lcm(int x, int y){return (int)x * (int)y / (int)__gcd(x, y);}

void solve(){
	cin >> a >> b;
	
	if (a > b) swap(a, b);
	d = b - a;
	
	if (a == b){
		cout << a << endl;
		return;
	}
	
	if (d < a){
		int ans = LONG_LONG_MAX;
		for (int i = 1; i * i <= d; i++){
			if (d % i == 0){
				int p = (int)ceil(a * 1.0 / i) * i;
				int x = p - a;
				ans = min(ans, lcm(a + x, b + x));
				
				p = (int)ceil(a * 1.0 / (d / i)) * (d / i);
				x = p - a;
				ans = min(ans, lcm(a + x, b + x));
			}
		}
		
		cout << ans << endl;
		return;
	}

	int x = LONG_LONG_MAX;
	for (int i = 1; i * i <= d; i++){
		if (d % i == 0){
			if (i >= a){
				x = min(i - a, x);
			}
			if ((d / i) >= a){
				x = min((d / i) - a, x);
			}
		}
	}
	
	//cout << lcm(a, b) << ' ';
	cout << lcm(a + x, b + x) << endl;
	return;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while (T--) solve();
	return 0;
} 
