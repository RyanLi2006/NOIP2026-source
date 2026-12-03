#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e9;
int c, T, a, b;

inline int gcd(int a, int b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

inline int lcm(int a, int b){
	return a * b / gcd(a, b);
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a < b) swap(a, b);
		int del = a - b;
		int x = 0, ans = 1e18;
		if(del == 0){
			cout << a << '\n';
			continue;
		}
		if(b >= del){
			x = del * ((b + del - 1) / del) - b;
			ans = lcm(a + x, b + x);
		} 
		else {
			for(int i = 1; i * i <= del; i++){
				if(del % i == 0){
					if(i - b >= 0) ans = min(ans, lcm(del + i, i));
					if(del / i - b >= 0) ans = min(ans, lcm(del + del / i, del / i));
				}
			}
		}	
		cout << ans << '\n';
	}
	return 0; 
}