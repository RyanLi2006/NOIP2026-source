#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;

long long gcd(long long x, long long y) {
	while (x % y != 0) {
		int q = y;
		x %= y;
		y = x;
		x = q;
	}
	return y;
}
long long inshu[100005];

long long Inshu(long long n) {
	long long cnt = 0;
	for (int i = 1; i * i <= n; i++) {
		if (n % i == 0)
			inshu[ ++ cnt] = i;
	}
	for (int cnt1 = cnt + 1; cnt1 <= cnt * 2; cnt1++) {
		inshu[cnt1] = n / inshu[cnt * 2 - cnt1 + 1];
	}
	cnt *= 2;
	return cnt;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> a >> b;
		long long ans = 1e19;
		if (a == b) {
			cout << a << "\n";
			continue;
		} else if (abs(a - b) == 1) {
			cout << a*b << "\n";
			continue;
		} else {
			long long cnt1 = Inshu(abs(a - b));
			long long an;
			for (int j = 1; j <= cnt1; j++) {
				if (inshu[j] < min(a, b)) {
					if (min(a, b) % inshu[j] == 0)
						an = 0;
					else
						an = (min(a, b) / inshu[j] + 1) * inshu[j] - min(a, b);
				} else {
					an = inshu[j] - min(a, b);
				}
				long long gg = gcd(a + an, b + an);
				ans = min(ans, (a + an) * (b + an) / gg);
			}
			cout << ans << endl;
		}
	}
	return 0;
}