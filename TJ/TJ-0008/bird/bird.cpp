#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 105, P = 1000000007;

int c, t, n, p, a[N], e[N * N];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		e[0] = 1;
		for (int i = 1; i <= n * n; i++) e[i] = 1ll * e[i - 1] * p % P;
		string h;
		queue<string>nw;
		set<string>al;
		for (int i = 1; i <= n; i++) h.push_back(a[i] + 'a');
		nw.push(h), al.insert(h);
		while (!nw.empty()) {
			string t = nw.front();
			nw.pop();
			for (int i = 1; i <= n; i++) {
				for (int j = i; j <= n; j++) {
					string u = t;
					for (int k = i; k <= n; k++) {
						u[k - 1] = j + 'a';
						if (k >= j) {
							if (al.count(u) == 0) {
								al.insert(u), nw.push(u);
							}
						}
					}
				}
			}
		}
		int ans = 0;
		for (auto i : al) {
			int cnt = 0;
			for (auto j : i) {
				cnt += j - 'a';
			}
			ans = (ans + e[cnt]) % P;
		}
		printf("%d\n", ans);
	}
	return 0;
}
/*
0 0 0
1 0 0

*/
