#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define pii pair<int, int>
#define pil pair<int, long long>
#define pli pair<long long, int>
#define pll pair<long long, long long>
#define debug(x) cerr << #x << ": " << (x) << "\n"
#define ll long long
#define ull unsigned long long
#define uint unsigned int
using namespace std;
ll mod = 1e9 + 7;
ll qp(ll a, ll b){
	ll ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1; 
	}
	return ans;
}
int n, a[5007], b[5007], p[5007];
ll pw;
map<int, ll> mp;
vector<int> op; 
void dfs(int idx){
	if(idx >= op.size()){
		ll id = 0, sum = 0;
		for(int i = 1; i <= n; i++) id += b[i] * qp(n + 1, i - 1), sum += b[i];
		if(mp.find(id) == mp.end()) mp[id] = qp(pw, sum);
		return;
	}
	vector<int> tmp(n + 1);
	for(int i = 1; i <= n; i++) tmp[i] = b[i];
	int c = op[idx];
	for(int l = 1; l <= c; l++)
		for(int r = c; r <= n; r++){
			for(int i = l; i <= r; i++) b[i] = c;
			dfs(idx + 1);
			for(int i = l; i <= r; i++) b[i] = tmp[i];
		}
}
void solve(){
	mp.clear();
	cin >> n >> pw;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int k = 0; k < (1 << n); k++){
		op.clear();
		for(int i = 1; i <= n; i++) if(k & (1 << (i - 1))) op.pb(i);
		do{
			for(int i = 1; i <= n; i++) b[i] = a[i];
			dfs(0);
		}while(next_permutation(op.begin(), op.end()));
	}
	ll ans = 0;
	for(auto it : mp) ans = (ans + it.se) % mod;
	cout << ans << "\n";
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--) solve();
}
