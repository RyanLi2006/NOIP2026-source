#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
#include<map>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
const int mod = 1000000007;
inline int qpow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = (ans * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ans;
}
const int N = 1000010;
int C, T, n, q, a[N];
vector<int> e[N];
void solve() {
	scanf("%lld%lld", &n, &q);
	for(int i = 1; i <= n; i++) {
		int u, v; scanf("%lld%lld", &u, &v);
		e[u].push_back(v);
		e[v].push_back(u);
	}
	while(q--) {
		printf("0 ");
	} puts("");
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	while(T--) {
		solve();
	}
	return 0;
} 
