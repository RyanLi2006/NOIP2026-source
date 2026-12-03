#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;

int C, T, n, p, a[5005], f[5005][5005], pre[2500005], sum[5005];

void solB() {
	cin >> n >> p;
	pre[0] = 1;
	for(int i = 1;i <= n;i ++) {
		cin >> a[i];
		pre[i] = pre[i - 1] * p % mod;
	}
	for(int i = 0;i <= n;i ++) {
		for(int j = 0;j <= n;j ++) {
			f[i][j] = 0;
		}
	}
	for(int i = 0;i <= n;i ++) {
		f[1][i] = pre[i];
	}
	sum[1] = (f[1][0] + f[1][1]) % mod;
	for(int i = 2;i <= n;i ++) {
		f[i][0] = sum[i - 1];
		for(int j = 1;j <= n;j ++) {
			f[i][j] = (f[i - 1][j] * pre[j] % mod);
			if(j >= i) f[i][j] = (f[i][j] + sum[i - 1] * pre[j] % mod) % mod;
		}
		for(int j = 0;j <= i;j ++) {
			sum[i] = (sum[i] + f[i][j]) % mod;
		}
	}
	int ans = 0;
	for(int i = 0;i <= n;i ++) {
		ans = (ans + f[n][i]) % mod;
	}
	cout << ans << "\n";
}

signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	if(C == 0 || C == 3) {
		while(T --) {
			cin >> n >> p;
			pre[0] = 1;
			for(int i = 1;i <= n * n;i ++) {
				cin >> a[i];
				pre[i] = pre[i - 1] * p % mod;
			}
			int ans = 0;
			for(int i = n;i <= n * n;i ++) {
				ans = (ans + pre[i]) % mod;
			}
			cout << ans << "\n";
		}
	}
	if(C == 4 || C == 5 || C == 10 || C == 12 || C == 13 || C == 20 || C == 21) {
		while(T --) solB();
	}
	return 0;
}

