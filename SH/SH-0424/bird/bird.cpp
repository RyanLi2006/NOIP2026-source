#include<iostream>
#include<vector>
#include<set>
#define ll long long
using namespace std;

const ll mod = 1e9 + 7;
vector<int> ve;
ll n,p;
set<vector<int>> vis;
ll qpow(ll a,ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(vector<int> x){
	if(vis.count(x)) return ;
	vis.insert(x);
	for(int i = 1;i <= n;i++){
		for(int l = 1;l <= i;l++){
			for(int r = i;r <= n;r++){
				vector<int> nx = x;
				for(int k = l;k <= r;k++){
					nx[k] = i;
				}
				dfs(nx);
			}
		}
	}
}
void solve(){
	ve.resize(n + 1,0);
	for(int i = 1;i <= n;i++) scanf("%d",&ve[i]);
	dfs(ve);
	ll ans = 0;
	for(auto i : vis){
		ll sum = 0;
		for(auto j : i) sum += j;
		ans = (ans + qpow(p,sum)) % mod;
	}
	printf("%lld\n",ans);
	vis.clear();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		solve();
	}
	return 0;
}
