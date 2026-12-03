//这种题都是谁在出[怒]
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(2e5 + 5)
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
int n, q;
int a[N], b[N];
ll ans;
ll Ans[N];
vector<int> G[N];
map<vector<bool>, int> mp;
void Dfs(int u, vector<bool> vis, vector<ll> k){
	if(!u){
		ll mx = 0;
		qwe(i, 1, n) mx = max(mx, k[i]);
		ans = min(ans, mx);
		return;
	}
	qwe(i, 1, n){
		if(!vis[i]){
			int cnt = 0;
			vector<ll> v_k;
			for(auto v : G[i]){
				if(vis[v]) v_k.push_back(k[v]);
				else cnt++;
			}
			if(cnt > 1) continue;
			sort(v_k.begin(), v_k.end(), greater<ll>());
			if((int)v_k.size() >= 2) k[i] = min(v_k[0] + v_k[1] + a[i], (ll)b[i]);
			else if((int)v_k.size() == 1) k[i] = min(v_k[0] + a[i], (ll)b[i]);
			else k[i] = (ll)min(a[i], b[i]);
			vis[i] = 1;
			Dfs(u - 1, vis, k);
			k[i] = 0, vis[i] = 0;
		}
	};
}
void dfs(int u, vector<bool> been, int w, int r){
	if(!w){
		if(mp.count(been)) return;
		int cnt = 0;
		qwe(i, 1, n) cnt += been[i];
		//~ printf("%d\n", cnt);
		vector<ll> tmp(n + 1, 0);
		Dfs(n - cnt, been, tmp);
		return;
	}
	for(auto v : G[u]){
		bool flag = 0;
		if(!been[v]) been[v] = 1, flag = 1;
		dfs(v, been, w - 1, r);
		if(flag) been[v] = 0;
	}
	if(r) for(auto v : been) dfs(v, been, w, r - 1);
}
void Solve(){
	n = read(), q = read();
	qwe(i, 1, n) a[i] = read(), b[i] = read(), vector<int>().swap(G[i]);
	qwe(i, 1, n - 1){
		int u = read(), v = read();
		G[u].push_back(v), G[v].push_back(u);
	};
	qwe(id, 1, q){
		int w = read(), r = read();
		ans = inf;
		mp.clear();
		vector<bool> been(n + 1, 0);
		qwe(i, 1, n){
			been[i] = 1;
			dfs(i, been, w, r);
			been[i] = 0;
		};
		Ans[id] = ans;
		//~ printf("%lld\n", ans);
	}
	qwe(i, 1, q) printf("%lld ", Ans[i]);
	puts("");
}
int main(){
	//~ freopen("bomb3.in", "r", stdin);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	Case = read(), T = read();
	while(T--) Solve();
	return 0;
}
/*

Makka pakka :D
*/
