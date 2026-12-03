#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll read() {
	ll n = 0 ,f = 1; char c = getchar();
	while (c < '0' || c > '9') f = (c == '-') ? -f : f ,c = getchar();
	while (c >= '0' && c <= '9') n = n * 10 + c - '0' ,c = getchar();
	return n * f;
}
template<class T> inline void chkmn(T &x ,T y) { if (y < x) x = y; }
template<class T> inline void chkmx(T &x ,T y) { if (y > x) x = y; }

const ll mod = 1e9 + 7;
const int N = 5010;	

int n; ll p ,ans;
ll pw[N];
map<vector<int> ,bool> mp;
vector<int> a;

void dfs(vector<int> a) {
	if (!mp[a]) {
		mp[a] = 1; ll mul = 1;
		for (int i = 1;i <= n;i++) mul = mul * pw[a[i]] % mod;
		ans = (ans + mul) % mod;
	} else return ;
	for (int i = 1;i <= n;i++) for (int j = i;j <= n;j++) for (int k = i;k <= j;k++) {
		vector<int> b = a;
		for (int l = i;l <= j;l++) b[l] = k;
		dfs(b);
	}
}

void solve() {
	n = read() ,p = read() ,a.assign(n + 1 ,0);
	pw[0] = 1;
	for (int i = 1;i <= n;i++) pw[i] = pw[i - 1] * p % mod;
	for (int i = 1;i <= n;i++) a[i] = read();
	mp.clear() ,ans = 0 ,dfs(a);
	printf("%lld\n",ans);
}

int main() {
	freopen("bird.in" ,"r" ,stdin);
	freopen("bird.out" ,"w" ,stdout);
	int c = read() ,T = read();
	while (T--) solve();
	return 0;
}
/*
*/
