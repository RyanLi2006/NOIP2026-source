/*
you are good bro
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define L(i,j,k) for(int i = (j);i <= (k);i++)
#define R(i,j,k) for(int i = (j);i >= (k);i--)
typedef long long ll;
const int T = 2e5+10,inf = 1e9+7;
int opt;
int n,q;
int a[T],b[T];
vector<int>ee[T];
int U[T],V[T];
bool fl[T];
void dfs(int u,int f) {
	fl[u] = false;
	for(auto v : ee[u]) {
		if(v == f) continue;
		if(fl[v] == false) continue;
		dfs(v,u);
	}
}
int val[T],c[T];
vector<int>vec;
void init() {
	L(i,0,(1<<n)-1) {
		int sum = 0;
		L(j,0,n-1) if((i>>j)&1) {
			fl[j+1] = true;
			sum++;
		}
		else fl[j+1] = false;
		int cnt = 0;
		L(j,1,n) {
			if(fl[j]) {
				cnt++;
				dfs(j,0);
			}
		}
		val[i] = sum,c[i] = cnt-1;
	}
}
void dfsv(int u,int f) {
	vec.push_back(u);
	for(auto v : ee[u]) {
		if(v == f) continue;
		if(!fl[v]) continue;
		dfsv(v,u);
	}
}
int linv[T];
int dfs2(int u,int f) {
	int mx[2] = {};
	for(auto v : ee[u]) {
		if(v == f) continue;
		if(!fl[v]) continue;
		int hv = dfs2(v,u);
		if(hv > mx[0]) mx[1] = mx[0],mx[0] = hv;
		else if(hv > mx[1]) mx[1] = hv;
	}
	return linv[u] = min(b[u],a[u]+mx[0]+mx[1]);
}
int get(int opt) {
	L(i,0,n-1) {
		if((opt>>i)&1) fl[i+1] = 0;
		else fl[i+1] = true;
	}
	int maxv = 0;
	L(i,1,n) {
		if(fl[i] == true) {
			vec.clear();
			dfsv(i,0);
			int lv = inf;
			for(auto a : vec) {
				dfs2(a,0);
				int hv = 0;
				for(auto a2 : vec) {
					hv = max(hv,linv[a2]);
				}
				lv = min(lv,hv);
			}
			
			
			for(auto a : vec) fl[a] = false;
			maxv = max(maxv,lv);
			vec.clear();
		}
	}
	return maxv;
}
void solve() {
	cin >> n >> q;
	L(i,1,n) cin >> a[i] >> b[i];
	L(i,1,n) ee[i].clear();
	
	L(i,1,n-1) {
		cin >> U[i] >> V[i];
		ee[U[i]].push_back(V[i]);
		ee[V[i]].push_back(U[i]);
	}
	init();
	int v1,v2;
	L(i,1,q) {
		cin >> v1 >> v2;
		int sum = v1+v2+1;
		int zans = inf;
		L(i,0,(1<<n)-1) {
			if(val[i] > sum) continue;
			if(c[i] > v2) continue;
			zans = min(zans,get(i));
		}
		cout << zans << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int t;cin >> opt >> t;while(t--)
	solve();
	return 0;
}

