#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=(int)5e5+5;
const int MOD=(int)1e9+7;
void fastIO() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}
void fileIO() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
int n,p;
int a[N];
ll power(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=MOD;
		}
		x*=x;
		x%=MOD;
		y/=2;
	}
	return res;
}
namespace Brute{
	ll ans=0,sum=0;
	int path[N];
	void dfs(int x){
		if(x>n){
			sum=0;
			for(int i=1;i<=n;i++){
				sum+=path[i];
			}
			ans+=power(p,sum)%MOD;
			ans%=MOD;
		}
		path[x]=a[x];
		dfs(x+1);
		path[x]=x;
		dfs(x+1);
		if(x==1){
			for(int i=1;i<=n;i++){
				path[x]=i;
				dfs(x+1);
			}
		}
		if(x>1){
			path[x]=path[x-1];
			dfs(x+1);
		}
		if(x>1&&path[x-1]>x-1){
			for(int i=path[x-1]+1;i<=n;i++){
				path[x]=i;
				dfs(x+1);
			}
			return ;
		}
		for(int i=1;i<x;i++){
			path[x]=i;
			dfs(x+1);
		}
	}
	void solve(){
		dfs(1);
		cout<<ans<<"\n";
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	Brute::solve();
}
int main() {
	fastIO();
	fileIO();
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}