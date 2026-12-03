#include <bits/stdc++.h>
#define int long long

using namespace std;

const int INF = 1e18 + 7;

struct node {
	int num, cnt;
};

int a, b, ans;
vector <node> p;

int gcd(int a, int b) {
	if (a == 0) return b;
	return gcd(b % a, a);
}

void dfs(int x, int m) {
	//cout << x << " " << m << " " << p[x].num << " " << p[x].cnt << endl;
	if (x == p.size()) {
		int tp = (a + m - 1) / m;
		tp = tp * m - a;
		ans = min(ans, (a + tp) * (b + tp) / m);
		//cout << " " << m << " " << b - a + m << " " << ans << endl;
		return;
	}
	int s = p[x].cnt + 1, tmp = 1;
	while (s --) {
		dfs(x + 1, m * tmp);
		tmp *= p[x].num;
	}
	return;
}

void solve() {
	cin >> a >> b; p.clear();
	if (a > b) swap(a, b);
	int tmp = b - a;
	if (tmp == 0) {
		cout << a << endl;
		return;
	}
	ans = a * b / gcd(a, b);
	for (int i = 2; i <= sqrt(tmp); ++ i) {
		if (tmp % i == 0 && tmp != 1) {
			p.push_back((node) {i, 1});
			tmp /= i;
			while (tmp % i == 0 && tmp != 1) {
				int u = p.size();
				p[u - 1].cnt ++;
				tmp /= i;
			}
		}
	}
	if (tmp > 1) {
		p.push_back((node) {tmp, 1});
	}
//	cout << tmp << endl;
	dfs(0, 1);
	cout << ans << endl;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t --) solve();
	return 0;
}
