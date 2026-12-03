//对拍才发现B性质假完了，这不是完蛋了吗 D:
//我说还能蒸/fendou
//好的这下蒸不了了
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(2.5e7 + 5)
#define M (int)(1e6 + 5)
#define inf (int)(1e9)
#define mod (int)(1e9 + 7)
#define qwe(i, l, r) for(int i = (l); i <= (r); i++)
#define ewq(i, r, l) for(int i = (r); i >= (l); i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int Case, T = 1;
inline int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		f = (ch == '-') ? -f : f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
int n, p;
int cnt[N];
vector<int> a;
map<vector<int>, bool> mp;
void dfs(vector<int> v){
	if(mp.count(v)) return;
	mp[v] = 1;
	qwe(l, 0, n - 1){
		qwe(r, l, n - 1){
			qwe(x, l + 1, r + 1){
				vector<int> tmp(n, 0);
				qwe(i, 0, n - 1) tmp[i] = v[i];
				qwe(i, l, r) tmp[i] = x;
				dfs(tmp);
			};
		};
	};
}
ll qpow(ll p, int q){
	ll res = 1;
	for(; q; q >>= 1){
		if(q & 1) (res *= p) %= mod;
		(p *= p) %= mod;
	}
	return res;
}
void Solve(){
	n = read(), p = read();
	a.resize(n);
	qwe(i, 0, n - 1) a[i] = read();
	qwe(i, 0, n * n) cnt[i] = 0;
	mp.clear();
	dfs(a);
	for(auto p : mp){
		int res = 0;
		for(auto x : p.fi) res += x;
		cnt[res]++;
	}
	ll ans = 0;
	qwe(i, 0, n * n) (ans += 1ll * cnt[i] * qpow(p, i) % mod) %= mod;
	printf("%lld\n", ans);
}
int main(){
	//~ freopen("bird3.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	Case = read(), T = read();
	while(T--) Solve();
	return 0;
}
/*

Makka pakka :D
*/
