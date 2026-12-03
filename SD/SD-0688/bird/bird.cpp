#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 1e9 + 7;
int c, T, n, a[N], pw[N], b[N], ans, p;
void dfs(int x, int mx){
	if(x > n){
		int s = 0;
//		for(int i = 1; i <= n; i++) s += b[i], cout << b[i] << " ";;
//		cout << "\n";
		ans = (ans + pw[s]) % mod;
		return;
	}
	if(x > mx) b[x] = a[x], dfs(x + 1, mx);
	for(int i = 1; i <= n; i++){
		if(i == a[x] && x > mx) continue;
		int fg = 1;
		for(int j = i; j < x; j++){
			if(b[j] > x || b[j] == x && b[j] != i) fg = 0;
		}
		if(fg) b[x] = i, dfs(x + 1, max(mx, i));
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		pw[0] = 1;
		for(int i = 1; i <= N - 5; i++) pw[i] = pw[i - 1] * p % mod;
		for(int i = 1; i <= n; i++) cin >> a[i];
		ans = 0;
		dfs(1, -1);
		cout << ans << "\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/
