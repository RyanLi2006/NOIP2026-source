#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define sz(x) ((int)x.size())
#define pb push_back
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
using namespace std;
bool Mbe;
int C, a, b;
int calc(int x, int y) {
	return x / __gcd(x, y) * y;
}
void sol() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	int d = b - a, i = 1;
	for (; i * i <= d; ++i) {
		if (i >= a && d % i == 0) {
			cout << i + d << '\n';
			return;
		}
	}
	for (--i; i >= 1; --i) {
		if ((d / i) >= a && d % i == 0) {
			cout << (d / i) + d << '\n';
			return;
		}
	}
	a = (a + d - 1) / d * d;
	cout << calc(a, a + d) << '\n';
}
bool Med;
signed main() {
	FIO
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T = 1; cin >> C >> T; while (T--) sol();
}

