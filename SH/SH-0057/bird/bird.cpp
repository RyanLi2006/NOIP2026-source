#include <iostream>
#include <algorithm>
#include <cstdio>
#include <set>
#include <vector>
using namespace std;
#define N 5005

const int mod = 1000000007;
int cid;
int n, p, a[N];

int ans;

int m;
set<vector<int>> s;
void dfs(int step, vector<int> t) {
	if (step > m) {
		s.insert(t);
		// for (int i = 1; i <= n; i++) cout << t[i] << " \n"[i==n]; 
		return ;
	}
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) {
			for (int r = i; r <= n; r++) {
				vector<int> u = t;
				for (int j = l; j <= r; j++) u[j] = i;
				dfs(step+1, u);
			}
		}
	}
}

int power(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret=1ll*a*ret%mod;
		a = 1ll*a*a%mod;
		b>>=1;
	}
	return ret;
}

void solve() {
	cin >> n >> p;
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	ans = 0;
	s.clear();
	int last = 0, cnt = 0;
	for (m = 0; ; m++) {
		dfs(1, a);
		// cout << s.size() << '\n';
		if (s.size() == last) cnt++;
		last = s.size();
		if (cnt >= 2) break;
	}
	long long ans = 0;
	for (auto i : s) {
		long long x = 0;
		for (int j = 1; j <= n; j++) x += i[j];
		ans += power(p, x);
		ans -= (ans >= mod) * mod;
	}
	cout << ans << '\n';
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}