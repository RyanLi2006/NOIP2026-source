#include<bits/stdc++.h>
#define LL long long
#define pii pair<int, int>
#define pll pair<LL, LL>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
#define fi first
#define se second
using namespace std;

const LL INF = 1e18;
int C, T, a, b;
LL ans;

int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }

void solve() {
	ans = INF;
	cin >> a >> b;
	if(a == b) { cout << a << '\n'; return; }
	if(10 <= C && C <= 12) {
		cout << 1ll * a * b << '\n';
		return;
	}
	else if(16 <= C && C <= 18) {
		if(a < b) swap(a, b);
		int delta = a - b;
		LL up = delta * ((b - 1) / delta + 1);
		ans = 1ll * a / gcd(a, b) * b;
		LL res = up / gcd(up, up + delta) * (up + delta);
		ans = min(ans, res);
		cout << ans << '\n';
	}
	else {
		if(a < b) swap(a, b);
		int delta = a - b;
		LL up = delta * ((b - 1) / delta + 1);
		int x = b;
		while(x <= up) {
			LL res = 1ll * x / gcd(x, x + delta) * (x + delta);
			if(ans > res) ans = res;
			x++;
		}
		cout << ans << '\n';
	}
}

int main() {
//	freopen("chord6.in", "r", stdin);
//	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int TIME1 = clock();
	cin >> C >> T;
	while(T--) solve();
	int TIME2 = clock();
#ifdef LOCAL
	cerr << "\n------------------------RUN OVER\n";
	cerr << TIME2 - TIME1 << " ms passed\n";
#endif
	return 0;
}
/*
目前发现一个delta周期内gcd只有一个delta
把其分解质因数，在一个周期的对应位置上gcd是对应的因数
在固定差值的情况下gcd有周期 

0 2
398999 1198999
900000001 999999991

*/
