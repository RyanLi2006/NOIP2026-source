#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define fst ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 998244353;

const int maxn = 1e6 + 5;

int a, b;

int Query(int x) {
	int ans = INF;
	x = (a + x - 1) / x * x;
	int Gcd = __gcd(x, (b + (x - a)));
	if (x > a) ans = min(ans, x * (b + (x - a)) / Gcd);
	return ans;
}

void work() {
	cin >> a >> b;
	if (a == b) {
		cout << a << endl;
		return ;
	}
	if (a > b) swap(a, b);
	if (b % a == 0) {
		cout << b << endl;
		return ;
	}
	int ans = a * b / __gcd(a, b);
	for (int i = 1; i * i <= b - a; ++ i ) {
		if ((b - a) % i == 0) {
			ans = min(ans, min(Query(i), Query((b - a) / i)));
		}
	}
	cout << ans << endl; 
}

signed main() {
//	system("fc chord6.ans aa.out");
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	fst;
	
	int c, t; cin >> c >> t;
	while (t -- ) {
		work();
	}

	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991 
99999990
       10
*/
