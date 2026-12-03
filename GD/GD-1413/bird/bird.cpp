#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e2 + 5;
const int MOD = 1e9 + 7;
int power[N * N], num[N], a[N], n, p, ans;
map<int, int> mp;
void init(){
	power[0] = 1;
	for(int i = 1; i < N * N; i++) power[i] = (power[i - 1] * p) % MOD;
}
void dfs(int k){
	if(k > n){
		int cnt = 0, cnt2 = 0;
		for(int i = 1; i <= n; i++) cnt += num[i], cnt2 += num[i] * pow(n + 1, i - 1);
		if(mp[cnt2]) return ;
		mp[cnt2] = 1;
		ans += power[cnt], ans %= MOD;
		return ;
	}
	dfs(k + 1);
	for(int i = k; i <= n; i++){
		for(int j = k; j <= i; j++){
			for(int l = k; l <= i; l++)
				num[l] = j;
			dfs(k + 1);
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i], num[i] = a[i];
		init();
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
