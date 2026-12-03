#include<bits/stdc++.h>
#define int long long
using namespace std;
int C, T;
int a, b; 
int ans;
inline void solve(int g) {
	int x = ((a - 1) / g + 1) * g - a;
	ans = min(ans, (a + x) / g * (b + x));
}
int c;
signed main() {
	freopen("chord.in", "r", stdin);   //好欸是我最喜欢的和弦！ 
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--) {
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b) {
			cout << a << endl;
			continue;
		}
		c = b - a;
		ans = a * b;
		for(int i = 1; i * i <= c; i++) {
			if(c % i) continue;
			solve(i);
			solve(c / i);
		}
		cout << ans << endl;
	}
	return 0;
}
//￣へ￣  
