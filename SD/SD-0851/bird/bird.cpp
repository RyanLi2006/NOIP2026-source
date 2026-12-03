#include <bits/stdc++.h>
#define int long long
#define inf 1e18
#define fni -1e18

using namespace std;

const int N = 5050, MOD = 1e9 + 7;

int c, t, n, p;
int a[N];

int ksm(int a, int b){
	int ans = 1;
	while (b){
		if (a & 1) ans = ans * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return ans;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t -- ){
		scanf("%lld%lld", &n, &p);
		int ans = 1;
		for (int i = 1; i <= n; i ++ ){
			scanf("%lld", &a[i]);
			for (int j = 1; j <= n; j ++ ){
				ans = (ans + ksm(p, j)) % MOD;
			}
			if (a[i] == 0) ans = (ans + 1) % MOD;
		}
		cout << ans << "\n";
	}
	return 0;
}

