#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, T, a, b, ans, x, y;
bool fl;
inline void mian(){
	cin >> a >> b;
	if (a == b){
		cout << a << "\n";
		return; 
	} 
	if (abs(a - b) == 1){
		cout << a * b << "\n";
		return;
	}
	if (a == 1 || b == 1){
		cout << max(a, b) << "\n";
		return;
	}
	if (!(a % b)){
		cout << a << "\n";
		return;
	}
	if (!(b % a)){
		cout << b << "\n";
		return;
	}
	ans = a * b / __gcd(a, b);
	x = abs(a - b);
	for (int i = 1;i * i <= x;i++){
		if (!(x % i)){
			y = i - a % i;
//			cout << "#" << y << " ";
			ans = min(ans, (a + y) * (b + y) / __gcd(a + y, b + y));
			y = (x / i) - a % (x / i);
//			cout << y << " ";
			ans = min(ans, (a + y) * (b + y) / __gcd(a + y, b + y));
//			cout << ans << "\n";
		}
	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	for (cin >> c >> T;T;T--)mian();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
399004
1199004
*/
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
