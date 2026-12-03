#include<bits/stdc++.h>
#define int long long
#define N 200005
#define dbg(x) cerr<<#x<<" "<<x<<endl
#define fi first
#define se second
#define PII pair<int, int>
#define mod 1000000007
using namespace std;
int T, Tid, n, a[N], ans, p;
int now[N];
int ksm(int x, int k){
	int res = 1;
	while(k){
		if(k & 1) res = res * x % mod;
		k >>= 1;
		x = x * x % mod;
	}
	return res;
}
void init(){
	for(int i = 1; i <= n; i++) now[i] = a[i];
}
vector<PII> g[5];
void RanSe(int x){
	for(int l = 1; l <= x; l++){
		for(int r = x; r <= n; x++){
			g[x].push_back({l, r});
		}
	}
}
void Cl(PII x, int id){
	for(int i = x.fi; i <= x.se; i++) now[i] = id;
}
int sx[4] = {0, 1, 2, 3};
map<vector<int>, int> mp;
void judge(){
	vector<int> tm;
	int sum = 0;
	for(int i = 1; i <= n; i++){
		tm.push_back(now[i]);
		sum += now[i];
	}
	if(mp[tm] == 0) mp[tm] = 1, ans += ksm(p, sum), ans %= mod;
}
void solve(){
	ans = 0;mp.clear();
	for(int i = 1; i <= n; i++) RanSe(i);
	do{
		if(n == 1){
			for(auto u : g[sx[1]]){
				init();
				Cl(u, sx[1]);
				judge();
			}
		}
		if(n == 2){
			for(auto u : g[sx[1]]){
				for(auto v : g[sx[2]]){
					init();
					Cl(u, sx[1]);
					Cl(v, sx[2]);
					judge();
				}
			}
		}
		if(n == 3){
			for(auto u : g[sx[1]]){
				for(auto v : g[sx[2]]){
					for(auto w : g[sx[3]]){
						init();
						Cl(u, sx[1]);
						Cl(v, sx[2]);
						Cl(w, sx[3]);
						judge();						
					}
				}
			}			
		}
	}while(next_permutation(sx + 1, sx + n + 1));
	cout << ans << endl;
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin >> Tid >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		solve();
	}
	return 0;
}

