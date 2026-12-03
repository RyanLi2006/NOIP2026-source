#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b;
void chk(int x, int &y){
	int w = (x - b % x) % x;
	y = min(y, (a + w) * (b + w) / __gcd(a + w, b + w));
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b){ cout << a << '\n'; continue;}
		int c = b - a, ans = 1e18;
		for(int i = 1; i * i <= c; i++)
			if(c % i == 0) chk(c / i, ans), chk(i, ans);
		cout << ans << '\n';
	}
	return 0;
} 
