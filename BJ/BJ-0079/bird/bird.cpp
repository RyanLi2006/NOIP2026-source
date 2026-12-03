#include <bits/stdc++.h>

#define _for(i, a, b) for (int i = (a); i <= (int)(b); i ++ )

using namespace std;

typedef long long LL;
const int N = 5010, mod = 1e9 + 7;
int n, p;
int a[N];
LL ans;
set<vector<int>> s;

int qmi(int x) {
	int res = 1, a = p;
	while (x) {
		if (x & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
		x >>= 1;
	}
	return res;
}

void dfs(vector<int> a) {
	if (s.find(a) == s.end()) {
		int x = 0;
		_for (i, 1, n) x += a[i];
		s.insert(a);
		ans = (0LL + ans + qmi(x)) % mod;
		_for (i, 1, n) {
			vector<int> b = a;
			_for (j, 1, i) {
				b = a;
				_for (k, j, i) b[k] = i;
				_for (k, i, n) {
					b[k] = i;
					dfs(b);
				}
			}
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
		while (T -- ) {
			cin >> n >> p;
			vector<int> now;
			now.push_back(0);
			s.clear();
			_for (i, 1, n) {
				cin >> a[i];
				now.push_back(a[i]);
			}
			ans = 0;
			dfs(now);
			cout << ans << '\n';
		}
}
