#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll INF = 0x3f3f3f3f3f3f3f3f;


int c, t;
ll a, b, cz, d, ans = INF, a1, cnt;

ll gcd(ll x, ll y, ll cz) {
	if (y % x == 0) return x;
	for (int i = cz;i >= 2;i--) {
		if (x % i == 0 && y % i == 0) {
			return i;
		}
	}
	return 1;
}

ll get(ll x, ll y, ll cz) {
	return x * y / gcd(x, y, cz);
}

ll getp(ll x, ll y, ll cz) {
	return (x / cz) * (y / cz) * cz;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		ans = INF, cnt = 1;
		if (abs(a - b) == 1) {
			cout << a * b << "\n";
		} else if (a == b) {
			cout << a << "\n";
		} else {
			if (a > b) swap(a, b);  
			if (b % a == 0) cout << b << "\n";
			else {
				cz = b - a;
				if (c >= 16) { 
					d = (a / cz) + (a % cz == 0 ? 0 : 1);
					cout << getp(d * cz, d * cz + cz, cz) << "\n";
				} else {
					d = a / cz;
					a1 = d * cz;
					while (cz / cnt >= a-a1) {
						if (cz % cnt == 0) {
							ans = min(ans, get(a1 + cz / cnt, a1 + cz / cnt + cz, cz));
						}
						cnt++;
					}
					cout << ans << "\n";
				}
			}
		}
	}
	return 0;
}
