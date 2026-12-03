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
int C, T, n, p, a[N];
map<vector<int>, int> mp;
void dfs(vector<int> v) {
	if(mp.find(v) != mp.end()) return;
	mp[v] = 1;
	for(int i = 1; i <= n; i++) {
		for(int l = 1; l <= i; l++) {
			vector<int> tmp = v;
			for(int I = l; I <= i; I++) tmp[I] = i;
			for(int r = i; r <= n; r++) {
				tmp[r] = i;
				dfs(tmp);
			}
		}
	}
}
void solve() {
	scanf("%lld%lld", &n, &p);
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	vector<int> v; v.push_back(0);
	for(int i = 1; i <= n; i++) v.push_back(a[i]);
	dfs(v);
	int Ans = 0;
	for(pair<vector<int>, int> t : mp) {
		vector<int> tv = t.first;
		int s = 0; for(int i : tv) s += i;
		Ans = (Ans + qpow(p, s)) % mod;
	}
	printf("%lld\n", Ans);
	mp.clear();
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	while(T--) {
		solve();
	}
	return 0;
} 
