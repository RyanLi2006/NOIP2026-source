#include <bits/stdc++.h>
#define mod % 1000000007
#define add + 1000000007
int n;
std::set< std::vector<int> > s;
void DFS2(std::vector<int> a) {
	if(s.count(a))
		return;
	s.insert(a);
	for(int l = 1; l <= n; l++)
		for(int r = l; r <= n; r++)
			for(int x = l; x <= r; x++) {
				std::vector<int> b = a;
				for(int i = l - 1; i < r; i++)
					b[i] = x;
				DFS2(b);
			}
}
int T, p, a[16], c[16];
bool ori[16];
bool check() {
	for(int i = 1; i <= n; i++) {
		if(c[i] == 0)
			return false;
		for(int j = 1; j <= n; j++) {
			int u[4] = {i * 2, j * 2 + 1, c[i] * 2, c[j] * 2 + 1};
			std::sort(u, u + 4);
			bool flag = true;
			for(int i = 1; i < 4; i++)
				if(u[i - 1] / 2 == u[i] / 2)
					flag = false;
			if(flag && u[0] % 2 == u[2] % 2)
				return false;
		}
	}
	if(s.count(std::vector<int>(c + 1, c + n + 1)) == 0) {
		for(int i = 1; i <= n; i++)
			printf("%d ", c[i]);
		printf("\n");
	}
	return true;
}
long long pw[16], ans;
void DFS(int x) {
	if(x == n + 1) {
		if(check()) {
			long long y = 1;
			for(int i = 1; i <= n; i++)
				y = y * pw[c[i]] mod;
			ans = (ans + y) mod;
		}
		return;
	}
	for(int i = 0; i <= n; i++)
		c[x] = i, ori[x] = false, DFS(x + 1);
}
int main() {
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &p), pw[0] = 1, ans = 0;
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]), pw[i] = pw[i - 1] * p mod;
		s.clear(), DFS2(std::vector<int>(a + 1, a + n + 1)),
		DFS(1), printf("%lld\n", ans);
	}
	return 0;
}
