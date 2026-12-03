#include <bits/stdc++.h>
#define mod % 1000000007
#define add + 1000000007
int T, n, p, a[16], c[16];
long long pw[16], ans;
std::set< std::vector<int> > s;
void DFS(std::vector<int> a) {
	if(s.count(a))
		return;
	s.insert(a);
	long long y = 1;
	for(int i = 0; i < a.size(); i++)
		y = y * pw[a[i]] mod;
	ans = (ans + y) mod;
	for(int l = 1; l <= n; l++)
		for(int r = l; r <= n; r++)
			for(int x = l; x <= r; x++) {
				std::vector<int> b = a;
				for(int i = l - 1; i < r; i++)
					b[i] = x;
				DFS(b);
			}
}
int main() {
	freopen("bird.in", "rb", stdin);
	freopen("bird.out", "wb", stdout);
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &p), pw[0] = 1, ans = 0, s.clear();
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]), pw[i] = pw[i - 1] * p mod;
		DFS(std::vector<int>(a + 1, a + n + 1)), printf("%lld\n", ans);
	}
	return 0;
}
