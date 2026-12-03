//yi han li chang 100 + 100 + 8 + 0
#include<bits/stdc++.h>
using namespace std;
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define int long long
#define poly vector<int>
const int N = 1e5 + 5;
int calc(int d, int a, int b) {
	int x = (a % d == 0 ? 0 : d - a % d);
	return (a + x) / __gcd(a + x, b + x) * (b + x);
}
void Solve() {
	int a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) {
		cout << a << '\n';
		return ;
	}
	int c = b - a, ans = a / __gcd(a, b) * b;
	REP(i, 1, c / i) {
		int d = i;
		if(c % d != 0) continue;
		ans = min(ans, calc(d, a, b)); 
		ans = min(ans, calc(c / d, a, b)); 
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1, c;
	cin >> c >> T;
	while(T --) {
		Solve();
	}
	return 0;
}
