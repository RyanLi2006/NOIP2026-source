/*
哇塞居然是区间推平
ODT 启动 
好麻烦
不做了 
*/
#include<bits/stdc++.h>
#define ll long long
#define mem(a, b) memset(a, b, sizeof a)
using namespace std;
const int N = 1e5 + 10;
const int mod = 1e9 + 7;
ll n, m;
ll a[N];
//ll dp[N][N];
// dp[i][j]：第 i 位 && 上一位填 j 时的 s(?) 
ll qpow(ll a, ll n) {
	ll ans = 1;
	while(n) {
		if(n & 1) {
			ans *= a;
			ans %= mod;
		}
		a *= a;
		a %= mod;
		n >>= 1;
	}
	return ans;
}
void maim() {
	// 多测清空
	cin >> n >> m;
	ll cnt = 0;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		cnt += (a[i] == 0);
	}
//	for(int i = 1; i <= n; i++) {
//		for(int j = 0; j <= n; j++) {
//			dp[i][j] = dp[i - 1][j] + j;
//			dp[i][i] += dp[i - 1][j] + 
//		}
//	}
	ll ans = 0;
	for(int i = 0; i <= (1 << n); i++) {
		ans += qpow(m, i);
	}
	cout << ans << '\n';
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	cerr << "BAD ENDING(?)\nAFO without 1=";
	ll c, T;
	cin >> c >> T;
	while(T--) {
		maim();
	}
	return 0;
}

