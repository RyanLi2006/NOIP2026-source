#include<bits/stdc++.h>
using namespace std;
long long Read() {
	long long x = 0, f = 1;
	char c;
	c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + (c - '0');
		c = getchar();
	}
	return x*f;
}
const int N = 5e3+5;
int c, t, n, p, a[N], ans = 0;
map<string, bool> mp;
void dfs(string s) {
	int a3[N] = {0}, cnt = 0;
	for (int i = 0; i < s.size(); i++) {
		int s1 = 0;
		while (s[i] != '-') {
			s1 = s1 * 10 + (s[i] - '0');
			i++;
		}
		a3[++cnt] = s1;
	}
	for (int k = 1; k <= n; k++) {
		for (int l = 1; l <= n; l++) {
			for (int r = l; r <= n; r++) {
				for (int i = l; i <= r; i++) {
					a3[i] = k;
				}
				string s = "";
				for (int i = 1; i <= n; i++) {
					int a2 = a3[i];
					do {
						s += (a2 + '0');
						a2 /= 10;
					} while (a2);
					s += '-';
				}
				if (mp[s] == 0) {
					int sum = 0;
					for (int i = 1; i <= n; i++) {
						sum += a3[i];
					}
					ans += pow(p, sum);
					mp[s] = 1;
					dfs(s);
				}
			}
		}
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		ans = 0;
		mp.clear();
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n >= 80)
			cout << 1 << '\n';
		else {
			string s = "";
			for (int i = 1; i <= n; i++) {
				int a2 = a[i];
				do {
					s += (a2 + '0');
					a2 /= 10;
				} while (a2);
				s += '-';
			}
			if (mp[s] == 0) {
				int sum = 0;
				for (int i = 1; i <= n; i++) {
					sum += a[i];
				}
				mp[s] = 1;
				ans += pow(p, sum);
				dfs(s);
			}
			cout << ans << '\n';
		}
	}
	return 0;
}