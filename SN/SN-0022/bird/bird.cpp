#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e3 + 7, M = N * N, mod = 1e9 + 7;
int n, a[N], m, cnt[M];
int b[N];
bool flag[N], ok[N];
void check() {
	for(int i = 1; i <= n; ++i) flag[i] = false, ok[i] = !b[i] || a[i] == b[i];
	queue<int> q;
	for(int i = 1; i <= n; ++i) if(b[i] == i || ok[i]) flag[i] = true, ok[i] = true, q.push(i);
	while(!q.empty()) {
		const int u = q.front(); q.pop();
		if(u > 1 && !ok[u - 1] && flag[b[u - 1]]) flag[u - 1] = true, ok[u - 1] = true, q.push(u - 1);
		if(u < n && !ok[u + 1] && flag[b[u + 1]]) flag[u + 1] = true, ok[u + 1] = true, q.push(u + 1);
	}
	for(int i = 1; i <= n; ++i) if(!ok[i]) return;
	int sum = 0;
	for(int i = 1; i <= n; ++i) sum += b[i];
	++cnt[sum];
	if(cnt[sum] >= 2 * mod) cnt[sum] -= mod - 1;
}
void solve0(const int i = 1) {
	if(i > n) return check();
	b[i] = a[i], solve0(i + 1);
	for(int j = 1; j <= n; ++j) if(a[i] != j) b[i] = j, solve0(i + 1), b[i] = a[i];
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int C, T; cin >>C >>T;
	while(T--) {
		cin >>n >>m;
		for(int i = 1; i <= n; ++i) cin >>a[i];
		for(int i = 0; i <= n * n; ++i) cnt[i] = 0;
		solve0();
		int ans = 0;
		for(int i = 0, k = 1; i <= n * n; ++i, k = 1LL * k * m % mod) ans = (ans + 1LL * cnt[i] * k) % mod;
		cout <<ans <<'\n';
	}
	return 0;
}
