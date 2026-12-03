#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 2, Inf = 0x3f3f3f3f3f3f3f3f;
int a, b;
vector<int> num; int m;
int ans;

int Ceil(int x, int y) {
	return (x + y - 1) / y;
}

int Gcd(int a, int b) {
	return !b ? a : Gcd(b, a % b);
}

void Dfs(int i, int n) {
	int k = Ceil(a, n);
	int x = k * n - a;
	ans = min(ans, (a + x) * (b + x) / Gcd(a + x, b - a));
	if (i == m) return;
	Dfs(i + 1, n), Dfs(i + 1, n * num[i]);
}

int Single_case() {
	num.clear();
	
	cin >> a >> b;
	if (a == b) return a;
	if (a > b) swap(a, b);
	
	int d = b - a, t = d; 
	for (int i = 2; i * i <= t; ++i) {
		while (t % i == 0) num.push_back(i), t /= i;
	}
	num.push_back(t);
	m = (int)num.size();
	
	ans = Inf;
	Dfs(0, 1);
	return ans;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while (t--) {
		cout << Single_case() << '\n';
	}
	
	return 0;
}