#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 510, MAXM = 1e6 + 10;
const int MOD = 1e9 + 7;
int a[MAXN], n;
bool vis[MAXM];
ll pw[MAXN * MAXN], p, ans;
int get_val(){
	ll res = 0;
	for (int i = 1; i <= n; i++){
		res = res * (n + 1) + a[i];
	}
	return res;
}
void dfs(){
	vector <int> b(n + 1);
	for (int i = 1; i <= n; i++){
		b[i] = a[i];
	}
	int val = get_val();
	if (vis[val]){
		return;
	}
	vis[val] = true;
	int sum = 0;
	for (int i = 1; i <= n; i++){
//		cout << a[i] << " ";
		sum += a[i];
	}
//	cout << "\n";
	ans = (ans + pw[sum]) % MOD;
	for (int i = 1; i <= n; i++){
		for (int j = i; j <= n; j++){
			for (int k = i; k <= j; k++){
				for (int l = i; l <= j; l++){
					a[l] = k;
				}
				dfs();
				for (int l = i; l <= j; l++){
					a[l] = b[l];
				}
			}
		}
	}
	return;
}
void solve(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> p;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for (int i = 0; i <= MAXM - 10; i++){
		vis[i] = false;
	}
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++){
		pw[i] = pw[i - 1] * p % MOD;
	}
	ans = 0;
	dfs();
	cout << ans << "\n";
	return;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		solve();
	}
	return 0;
}