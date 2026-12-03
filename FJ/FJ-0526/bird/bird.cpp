#include <bits/stdc++.h>
using namespace std;
const int N = 1000010;
const int Mod = 1e9 + 7;
long long n, c, t, p, a[N];
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t --) {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++)
			cin >>a[i];
	}
	return 0;
}

