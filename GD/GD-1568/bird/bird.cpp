#include <bits/stdc++.h>
using namespace std;
const int N = 5010, M = 510, P = 1e9 + 7; 
int c, t, n, p, a[N], cnt, ans, f[M][M * M], C[M][M];
int fpow(int a, int b){
	int res = 1;
	for (; ; a = 1ll * a * a % P, b >>= 1)
		if (b & 1)res = 1ll * res * a % P;
		else if (!b)return res;
}int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t -- && cin >> n >> p){
		ans = cnt = 0, C[0][0] = 1;
		for (int i = 0; i <= n; i ++)
			for (int j = 0; j <= i; j ++)
				C[i][j] = !i || !j ? 1 :
				(C[i - 1][j] + C[i - 1][j - 1]) % P;
		for (int i = 1; i <= n; i ++)
			cin >> a[i], cnt += !a[i];
		memset(f, 0, sizeof(f)), f[0][0] = 1;
		for (int i = 1; i <= n; i ++)
			for (int j = 0; j <= i * n; j ++){
				if (j >= a[i])f[i][j] = f[i - 1][j - a[i]];
				for (int l = 0; l < i; l ++){
					bool fl = 1;
					for (int x = l + 2; x <= i; x ++)
						fl &= a[x - 1] == a[x];
					for (int x = l + 1; x <= i; x ++)
						if (x * (i - l) <= j){
							if (fl && x == a[i])continue;
							(f[i][j] += f[l][j - x * (i - l)]) %= P;
						}
				}
			}
		for (int i = 0; i <= n * n; i ++)
			(ans += 1ll * fpow(p, i) * f[n][i] % P) %= P;
		cout << ans << '\n';
	}return 0;
}
