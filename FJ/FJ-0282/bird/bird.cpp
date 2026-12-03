#include <iostream>
#include <cstring>
#define int long long
using namespace std;
const int mod = 1e9 + 7, maxn = 5005, maxx = 1e6 + 5;
int a[maxn], b[maxx], c[maxn], pw[maxx];
void cut(int n){
	int cnt = 0;
	for(int i = 1; i <= n; i++) {
		cnt += a[i];
	}
	b[cnt]++;
}
void dfs(int last, int k, int n){
	if(k > n){
		cut(n);
		return;
	}
	for(int i = last; i <= n; i++) {
		a[k] = i;
		dfs(i, k + 1, n);
	}
}
int qpow(int a, int b){
	if(b <= 1e6) return pw[b];
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod; 
	}
	return res;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int op, t;
	cin >> op >> t;
	while(t--){
		int n, p, ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> c[i];
		memset(b, 0, sizeof(b));
		pw[0] = 1;
		for(int i = 1; i <= 1e6; i++) pw[i] = pw[i - 1] * p % mod;
		dfs(1, 1, n);
		for(int i = n; i <= n * n; i++){
			ans = (ans + qpow(p, i) * b[i]) % mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
