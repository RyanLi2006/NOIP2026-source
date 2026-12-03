#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using i128 = __int128;

const i128 BASE = 1e17;

int a, b;

i128 calc(int g) {
	int x = (g - b % g) % g;
	return i128(1) * (a + x) * (b + x) / g;
}

void output(i128 s) {
	if(s > 9)output(s / 10);
	cout << int(s % 10);
}

void solve() {
	cin >> a >> b;
	if(a > b)swap(a, b);
	int c = b - a;
	if(c == 0) {
		cout << a << '\n';
		return;
	}
	i128 ans = i128(1e18) * i128(1e10);
	for(int p = 1; 1LL * p * p <= c; p++) {
		if(c % p)continue;
		ans = min(ans, calc(p));
		ans = min(ans, calc(c / p));
	}
	output(ans);
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	for(cin >> c >> T; T--; solve());
	return 0;
}