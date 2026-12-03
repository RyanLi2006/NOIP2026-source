#include <cstdio>
#include <algorithm>
#include <cstring>
typedef long long ll;
constexpr int N = 5005, Q = 1000000007;
int case_id, T;
int n, p;
int a[N], s[7];
ll f[N], qwq[N * N];
bool vis[1000000];
ll ans = 0;
void dfs() {
	int u = 0;
	for(int i = 1; i <= n; i++)
		u = u * (n + 1) + s[i];
	if(vis[u])
		return ;
	vis[u] = 1;
	int sum = 0;
	for(int i = 1; i <= n; i++)
		sum += s[i];// printf("%d%c", s[i], " \n"[i == n]);
	ans += qwq[sum];
	ans >= Q ? ans -= Q : 0;
	int b[7] = {};
	memcpy(b, s, sizeof b);
	for(int i = 1; i <= n; i++) {
		for(int l = 1; l <= i; l++) {
			for(int r = i; r <= n; r++) {
				for(int cc = l; cc <= r; cc++)
					s[cc] = i;
				dfs();
				memcpy(s, b, sizeof b);
			}
		}
	}
}
int main() {
	//qwq rp++!
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &case_id, &T);
	qwq[0] = 1;
	if(case_id <= 2) {
		while(T--) {
			scanf("%d%d", &n, &p);
			for(int i = 1; i <= n; i++)
				scanf("%d", s + i);
			for(int i = 1; i <= n * n; i++)
				qwq[i] = qwq[i - 1] * p % Q;
			memset(vis, 0, sizeof vis);
			ans = 0;
			dfs();
			printf("%lld\n", ans);
		}
	} else {
		while(T--) {
			scanf("%d%d", &n, &p);
			for(int i = 1; i <= n; i++)
				scanf("%d", a + i);
			for(int i = 1; i <= n * n; i++)
				qwq[i] = qwq[i - 1] * p % Q;
			f[n + 1] = 1;
			for(int i = n; i >= 1; i--) {
				f[i] = 0;
				if(!a[i])
					f[i] += f[i + 1];
				for(int j = i; j <= n; j++)
					for(int k = i; k <= j; k++)
						(f[i] += f[j + 1] * qwq[(j - i + 1) * k]) %= Q;
			}
			printf("%lld\n", f[1]);
			// idk what i'm wrting anyway this is totally fake,
		}	
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}