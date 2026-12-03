#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		//int cd = __gcd(a, b);
		//cout << d;
		/*int d = abs(a-b);
		int mn = min(a, b);
		if(d>=mn){
			int x = d - mn;
			cout << (a + x) * (b + x) / d << '\n';
		}*/
		if(c <= 9){
			int mx = max(a, b), ans = LLONG_MAX;
			for(int i = 0; i <= mx; i++){
				int aa = a + i, bb = b + i;
				int g = __gcd(aa, bb);
				ans = min(ans, aa * bb / g);
			}
			cout << ans << '\n';
		}
		if(c >= 10 && c <= 12){
			cout << a * b << '\n';
		}
		if(c >= 16 && c <= 18){
			int dd = abs(a - b);
			if(a > b) swap(a,b);
			if(dd >= a){
				int x = dd - a;
				int ans = min(a * b, (a + x) * (b + x) / dd);
				cout << ans << '\n';
			}
			else{
				int m = ceil(a/dd);
				int x = m * dd - a;
				int ans = min(a * b, (a + x) * (b + x) / dd);
				cout << ans << '\n';
			}
		}
		if(c >= 13 && c <= 15){
			if(a > b) swap(a, b);
			int dd = b - a;
			int ans = LLONG_MAX;
			for(int i = 0; i <= dd; i++){
				int aa = a + i, bb = b + i;
				int g = __gcd(aa, bb);
				ans = min(ans, aa * bb / g);
			}
			cout << ans << '\n';
		}
		if(c == 19 || c == 20){
			if(a > b) swap(a, b);
			int dd = min(a, b-a);
			int ans = LLONG_MAX;
			for(int i = 0; i <= dd; i++){
				int aa = a + i, bb = b + i;
				int g = __gcd(aa, bb);
				ans = min(ans, aa * bb / g);
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
