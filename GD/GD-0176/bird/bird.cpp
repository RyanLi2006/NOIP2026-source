#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
const int N = 5e3+10;
const ll Mod = 1e9+7;
int tid,n,p,ar[N];
int f_[85][85][6405],f[85][6405],g[85][6405][2];
int h_[20][20][20][400],h[20][20][400];
ll qpow(ll x,ll y){
	ll res = 1;
	while (y){
		if (y&1) res = res*x%Mod;
		x = x*x%Mod;
		y >>= 1;
	}
	return res;
}
void add(int &x,int y){
	x = (x+y>=Mod ? x+y-Mod : x+y);
}
void work(){
	cin >> n >> p;
	F(i,1,n) cin >> ar[i];
	F(i,0,n) F(j,0,i) F(s,0,n*i) f_[i][j][s] = 0;
	F(i,0,n) F(s,0,n*i) f[i][s] = g[i][s][0] = g[i][s][1] = 0;
	f_[0][0][0] = 1;
	F(i,1,n) F(j,1,n) F(s,j,n*i){
		F(k,0,j) add(f_[i][j][s], f_[i-1][k][s-j]);
	}
	F(i,1,n) F(s,0,n*i) F(j,0,i) add(f[i][s], f_[i][j][s]);
	ll ans = 0;
	if (tid <= 2){
		queue<vector<int> > q;
		map<vector<int>,int> mp; mp.clear();
		vector<int> bg(n+1,0);
		F(i,1,n) bg[i] = ar[i];
		q.push(bg);
		mp[bg] = 1;
		while (q.size()){
			auto u = q.front(); q.pop();
			F(l,1,n) F(r,1,n) F(x,l,r){
				vector<int> v = u;
				F(i,l,r) v[i] = x;
				if (!mp.count(v)){
					mp[v] = 1;
					q.push(v);
				}
			}
		}
		vector<int> cnt(n*n+1,0);
		for (auto x:mp){
			int sum = 0;
			for (auto y:x.fr) sum += y;
			++cnt[sum];
		}
		F(s,0,n*n){
			ans = (ans + qpow(p,s)*cnt[s])%Mod;
		}
	} else if (tid == 3){
		F(s,0,n*n){
			ans = (ans + qpow(p,s)*f[n][s])%Mod;
		}
	} else if (tid == 4 || tid == 5 || tid == 10){
		g[0][0][0] = 1;
		F(i,1,n) F(s,0,n*i){
			add(g[i][s][0], g[i-1][s][0]);
			add(g[i][s][0], g[i-1][s][1]);
			F(j,0,i-1) F(ns,0,s-j*(i-j)){
				add(g[i][s][1], 1ll*g[j][s-ns-j*(i-j)][0]*f[i-j][ns]%Mod);
			}
		}
		F(s,0,n*n){
			ans = (ans + qpow(p,s)*(g[n][s][0]+g[n][s][1]))%Mod;
		}
	} else {
		F(i,0,n) F(j,0,n) F(k,0,n) F(s,0,n*n) h_[i][j][k][s] = 0;
		F(i,0,n) F(j,0,n) F(s,0,n*n) h[i][j][s] = 0;
		F(l,1,n){
			h_[l][l-1][1][0] = 1;
			F(r,l,n){
				F(i,l,r) F(j,l,r) F(s,j,n*n) h_[l][i][j][s] = 0;
				F(i,l,r) F(j,l,r){
					F(s,j,n*n) F(k,l,j){
						if (((r != i && k == j) || ar[i] != j) && (l == i || k == j || ar[i-1] != k)){
							add(h_[l][i][j][s], h_[l][i-1][k][s-j]);	
						}
					}
				}
				F(j,l,r) F(s,j,n*n) add(h[l][r][s], h_[l][r][j][s]);
			}
		}
		g[0][0][0] = 1;
		F(i,1,n) F(s,0,n*i){
			if (s >= ar[i]) add(g[i][s][0], g[i-1][s-ar[i]][0]);
			if (s >= ar[i]) add(g[i][s][0], g[i-1][s-ar[i]][1]);
			F(j,0,i-1) F(ns,0,s){
				add(g[i][s][1], 1ll*g[j][s-ns][0]*h[j+1][i][ns]%Mod);
			}
		}
		F(s,0,n*n){
			ans = (ans + qpow(p,s)*(g[n][s][0]+g[n][s][1]))%Mod;
		}
	}
	
	cout << ans << "\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);	
	int _; cin >> tid >> _;
	while (_--) work();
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

*/
