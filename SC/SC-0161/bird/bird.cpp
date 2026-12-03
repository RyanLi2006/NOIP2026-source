#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010, mod = 1000000007;
int c, T, n, p, a[N];
int qmi(int a, int k) {
	int res = 1;
	while(k) {
		if(k & 1) res = (ll)res * a % mod;
		a = (ll)a * a % mod;
		k >>= 1;
	}
	return res;
}
void solve() {
	scanf("%d%d", &n, &p);
	for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
	if(p == 1) {
		printf("%d\n", n * n);
		return;
	}
	int v = (qmi(p, n * n + 1) - qmi(p, n) + mod) % mod;
	v = (ll)v * qmi(p - 1, mod - 2) % mod;
	printf("%d\n", v);
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --) solve();
	return 0;
}