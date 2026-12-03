#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;++i)
#define For_(i,x,y) for(int i = x;i >= y;--i)
#define fs first
#define sc second
#define pii pair<int,int> 
#define vi vector<int> 
#define pb push_back
#define endl '\n'
using namespace std;
const int N = 100 + 5;
const int mod = 1000000007;
int n,p;
int a[N];
int b[N];
int vis[N][N][N]; 
map<vi,int> mp;
int ans = 0;
int ksm(int x,int y ) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	} return res;
}
void dfs(vi b) {
	if(mp.count(b)) return ;
	int sum = 0;
	For(i,1,n) sum += b[i - 1];
	ans = (ans + ksm(p,sum)) % mod;
	mp[b]=1;
	For(l,1,n) For(r,l,n) For(x,l,r) {
		if(!vis[l][r][x]) {
			vis[l][r][x] = 1;
			vi v;v=b;
			For(i,l,r) v[i - 1] = x;
			dfs(v);
			vis[l][r][x] = 0;
		}
	}
}
void solve(){
	ans = 0;
	cin >> n >> p;
	For(i,1,n) cin >> a[i];
	mp.clear();vi b;
	For(i,1,n) b.pb(a[i]);
	memset(vis,0,sizeof vis);
	dfs(b);
	cout << ans << endl;
}signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c;cin >> c;
	cin >> T;
	while(T--) {
		solve();
	}return 0;
}
