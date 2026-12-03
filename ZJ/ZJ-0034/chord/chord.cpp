#include <bits/stdc++.h>
using namespace std;

vector<int> yinzi(int a) {
	vector<int> v;
	for (int i = 1; i * i <= a; i ++ ) {
		if (a % i == 0) {
			v.push_back(i);
			if (i * i != a) 
				v.push_back(a / i);
		}
	}
	return v;
}

void solve() {
	int a, b;
	scanf("%d%d", &a, &b);
	if (a < b) swap(a, b);
	if (a == b) {
		printf("%d\n", a);
		return;
	}
	auto X = yinzi(a - b);
	long long ans = -1;
	for (int t : X) {
		int x = t - a % t;
		if (a % t == 0) x = 0;
		if (ans == -1) ans = 1ll * (a + x) * (b + x) / t;
		else ans = min(ans, 1ll * (a + x) * (b + x) / t);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t -- ) solve();
	
	return 0;
}
