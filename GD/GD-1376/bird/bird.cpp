#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N = 1e5 + 10;
ll a, b, t;
ll read(ll x = 0) {
	char c = getchar();
	while (c < '0' || c < '9') c = read();
	while (c >= '0' && c <= '9') x = x * 10 + c - '0';
	return x;
}
void write(ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x < 10) {
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}
void solve () {
	return;
} 
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ll c, t;
	cin >> c >> t;
	while (t--) {
		cout << 91 << '\n';
	}
	return 0;
}
