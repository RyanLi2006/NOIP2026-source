#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b;
int gcd(int x, int y){
	if(y == 0) return x;
	return gcd(y, x % y);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		int c = b - a;
		if(c == 0) cout << a << '\n';
		else{
			if(a < c){
				int ans = 1e9;
				for(int i = 1; i * i <= c; i++){
					if(c % i == 0){
						if(i >= a) ans = min(ans, i);
						if(i != c / i && c / i >= a) ans = min(ans, c / i);
					}
				}
				int y = ans - a;
				b += y;
				a += y;
				cout << a / gcd(a, b) * b << '\n';	
			}
			else{
				if(a % c != 0){
					int x = a / c + 1, y = x * c - a;
					a += y, b += y;
				}
				cout << a / gcd(a, b) * b << '\n';	
			}
		}
	}
	return 0;
}
