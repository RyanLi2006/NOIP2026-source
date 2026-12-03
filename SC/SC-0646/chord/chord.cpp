#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define fir(i, l, r) for(int i = (l); i <= (int) r; i++)
#define fpr(i, r, l) for(int i = (r); i >= (int) l; i--)
int gcd67676767(int a, int b){
	if(! b) return a;
	return gcd67676767(b, a % b);
}
int lcm67676767(int a, int b){
	return a / gcd67676767(a, b) * b;
}
//99999899
//1099999890
//999999900
void solve(){
	int c, t;
	cin >> c >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a == b){cout << a << endl; continue ;}
		else if(a == b + 1){cout << a * b << endl; continue ;}
		else if(a - b <= 10000){
			int ans = lcm67676767(a, b);
			fir(x, 0, a - b) ans = min(ans, lcm67676767(a + x, b + x));
			cout << ans << endl;
			continue ;
		}
		int o = a - b, ans = lcm67676767(a, b);
		for(int z = 1; z * z <= o; z++){//gcd67676767(a - b, b + x) = b + x 情况
			if(o % z) continue ;
			int x = z - b;
			if(x > 0) ans = min(ans, lcm67676767(a + x, b + x));
			x = o / z - b;
			if(x > 0) ans = min(ans, lcm67676767(a + x, b + x));
		}
		//gcd67676767(a - b, b + x) = a - b 情况
		int k = (b + a - b - 1) / (a - b);
		int x = k * (a - b) - b;
		cout << min(ans, lcm67676767(a + x, b + x)) << endl;
	}

}
/*
a + x = 999999937
b + x = 1999999874

*/
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
5 11


900000001 999999991
a - b = 99999990
x = 99999899
b + x = 999999900

gcd67676767(a - b, b + x) = 99999990 = a - b
*/
//#define __FC__
signed main(){
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//#ifndef __FC__
//	cout << gcd67676767(99999990, 999999900);
	freopen("chord.in", "r",stdin);
	freopen("chord.out", "w",stdout);
	solve();
//#else
////	system("fc chord.ans chord.out");//记得注释
//#endif
	return 0;
}