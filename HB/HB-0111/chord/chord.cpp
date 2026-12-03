/*
其中 x 可以是任意非负整数
此时相邻两次和弦之间的间隔就是 a + x 与 b + x 的
最小公倍数
min ( lcm(a + x, b + x) )
1 ≤ a, b ≤ 10 ^ 9
*/
#include<bits/stdc++.h>
using namespace std;
#define fo(i, a, b) for(int i = (a); i <= (b); i++)
#define ro(i, a, b) for(int i = (a); i >= (b); i--)
#define int long long

//~ const int N = 



int a, b;
void work() {
	cin >> a >> b;
	if(b > a) swap(a, b);
	if(a == b) {
		cout << a << '\n';
		return;
	}
	if(a - b == 1) {
		cout << a * b << '\n';
		return;
	}
	if(a <= 1000 && b <= 1000) {
		int ans = a / __gcd(a, b) * b;
		int bad = ans - a - 1;
		fo(x, 1, bad) {
			int turn = (a + x) / __gcd(a + x, b + x) * (b + x);
			if(turn < ans) {
				ans = turn;
			}
		}
		cout << ans << '\n';
		return;
	}
	if(a - b <= 10000) {
		int ans = a / __gcd(a, b) * b;
		fo(x, 1, a) {
			int turn = (a + x) * (b + x);
			if(turn / 10000 > ans) {
				break;
			}
			ans = min(ans, turn / __gcd(a + x, b + x));
		}
		cout << ans << '\n';
		return;
	}
	int ans = a / __gcd(a, b) * b;
	fo(x, 1, a) {
		int turn = (x + a) / __gcd(x + a, x + b) * (x + b);
		if(turn < ans) ans = turn;
	}
	cout << ans << '\n';
}



signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) work();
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
* 
* 
* 
0 4
1 1
1000 1
4 13
999 1000
*/
