#include <bits/stdc++.h>
using namespace std;
const int N =  5e5 + 10, mod = 1e9 + 7;
long long C, T, n, p, lin, ans, a[N], b[N], vis[N * 12];
long long c[10][10] = {
	{0, 0, 0},
	{0, 1, 1},
	{0, 1, 0},
	{0, 0, 2},
	{0, 2, 2},
	{0, 1, 2}}
long long d[30][10] = {
	{0, 0, 0, 0},
	{0, 1, 0, 0},
	{0, 1, 1, 0},
	{0, 1, 1, 1},
	{0, 0, 2, 0},
	{0, 2, 2, 0},
	{0, 0, 2, 2},
	{0, 2, 2, 2},
	{0, 1, 2, 0},
	{0, 1, 2, 1},
	{0, 1, 2, 2},
	{0, 0, 0, 3},
	{0, 0, 3, 3},
	{0, 3, 3, 3},
	{0, 1, 0, 3},
	{0, 1, 1, 3},
	{0, 1, 3, 3},
	{0, 0, 2, 3},
	{0, 2, 2, 3},
	{0, 2, 3, 3},
	{0, 3, 2, 3},
	{0, 3, 2, 2},
	{0, 1, 2, 3}}
long long km(long long x, long long k){
	long long num = 1;
	while (k){
		if (k & 1) num = num * x % mod;
		k /= 2, x = x * x % mod;
	}
	return num;
}
long long cont(long long x){
	long long num = 0;
	while (x){
		num += x % 10, x /= 10;
	}
	return num;
}
void MAIN(){
	memset(vis, 0, sizeof vis);
	cin >> n >> p, lin = 0;
	for (int i = 1; i <= n; i ++) cin >> a[i], lin = lin * 10 + a[i];
	if (n == 1){
		cout << (1 + p) % mod << '\n';
		return ;
	}
	if (n == 2){
		vis[lin] = 1;
		ans = km(p, cont(lin));
		long long sum = 0;
		for (int j = 1; j <= 5; j ++){
			sum = 0;
			for (int i = 1; i <= n; i ++){
				if (!c[j][i]) b[i] = a[i];
				else b[i] = c[j][i];
				sum = sum * 10 + b[i];
			}
			if (!vis[sum]) ans = (ans + km(p, cont(sum))) % mod;
		}
		cout << ans << '\n';
		return ;
	}
	if (n == 3){
		vis[lin] = 1;
		ans = km(p, cont(lin));
		long long sum = 0;
		for (int j = 1; j <= 22; j ++){
			sum = 0;
			for (int i = 1; i <= n; i ++){
				if (!d[j][i]) b[i] = a[i];
				else b[i] = d[j][i];
				sum = sum * 10 + b[i];
			}
			if (!vis[sum]) ans = (ans + km(p, cont(sum))) % mod;
		}
		cout << ans << '\n';
		return ;
	}
	return ;
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T --) MAIN();
	return 0;
}

