#include <bits/extc++.h>

using namespace std;

const int N = 505, M = 1e9 + 7;

int c, t, n, p, a[N], f[N][N][N], s[N][N], g[N][N][N], h[N];
int pw[N];

void add(int &x, int y){
	(x += y) >= M && (x -= M);
}

int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	// freopen("bird.in", "r", stdin);
	// freopen("bird.out", "w", stdout);
	cin >> c >> t;
	for(; t; t--){
		cin >> n >> p;
		fill(&f[0][0][0], &f[n][n][n] + 1, 0);
		fill(&g[0][0][0], &g[n][n][n] + 1, 0);
		fill(&s[0][0], &s[n][n] + 1, 0);
		pw[0] = 1;
		for(int i = 1; i <= n; i++)
			cin >> a[i], pw[i] = pw[i - 1] * 1ll * p % M, s[i][i - 1] = 1;
		for(int i = 1; i <= n; i++)
			for(int j = i; j <= n; j++)
				g[i][i - 1][j] = 1;
		for(int len = 1; len <= n; len++){
			for(int l = 1; l + len - 1 <= n; l++){
				int r = l + len - 1;
				for(int c = l; c <= n; c++){
					for(int i = l; i < r; i++)
						g[l][r][c] = (g[l][r][c] + g[l][i][c] * 1ll * (s[i + 1][r] - f[i + 1][r][c])) % M;
					g[l][r][c] = (g[l][r][c] + g[l][r - 1][c] * 1ll * pw[c]) % M;
					if(c <= r){
						if(c == r)f[l][r][c] = g[l][r][c];
						else {
							int sum = g[l][r - 1][c] * 1ll * pw[c] % M;
							for(int i = l; i < c; i++)
								sum = (sum + g[l][i][c] * 1ll * (s[i + 1][r] - f[i + 1][r][c])) % M;
							assert(sum >= g[l][r - 1][c] * 1ll * pw[c]);
							f[l][r][c] = sum;
						}
					}
					add(f[l][r][c], M), add(s[l][r], f[l][r][c]);
					// cout << l << ' ' << r << ' ' << c << ' ' << f[l][r][c] << '\n';
				}
				for(int c = l; c <= r; c++)
					for(int i = l; i <= r; i++)
						if(i != c)
							add(g[l][r][i], f[l][r][c]);
			}
		}
		// cout << g[1][2][2] << '\n';
		h[0] = 1;
		for(int i = 1; i <= n; i++){
			h[i] = h[i - 1] * 1ll * pw[a[i]] % M;
			for(int j = 0; j < i; j++){
				int sum = s[j + 1][i];
				// if(a[i] > j && a[i] <= i)sum = (sum - s[j + 1][i - 1] * 1ll * pw)
				h[i] = (h[i] + h[j] * 1ll * sum) % M;
			}
			// cout << h[i] << ' ';
		}
		cout << h[n] << '\n';
	}
	return 0;
}
/*
3
25
1843
211005145
*/