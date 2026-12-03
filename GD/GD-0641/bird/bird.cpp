#include<bits/stdc++.h>
#define R(i,a,b) for(int i=(a);i<=int(b);++i)
#define D(i,a,b) for(int i=(a);i>=int(b);--i)
typedef long long ll;
using namespace std;
const ll mod=1e9+7;
ll p,ans;
map<vector<ll>,bool>vis;
ll Pow(ll x,ll k){
	ll base=x,ret=1;
	while(k){
		if(k&1)ret=ret*base%mod;
		base=base*base%mod;
		k>>=1;
	}
	return ret%mod;
}
void dfs(int n,vector<ll>a,int c){
	if(c>n*2)return;
	if(!vis[a]){
		ll cnt=0;
		R(i,0,n-1){
			cnt+=a[i];
		}	
		vis[a]=1;
		ans=(ans+Pow(p,cnt))%mod;
	}
	R(x,1,n){
		R(l,1,x){
			vector<ll>tmp=a;
			R(r,x,n){
				R(i,l,r)tmp[i-1]=x;
				dfs(n,tmp,c+1);
			}
		}
	}
}
ll solve(){
	vis.clear();
	int n;cin>>n>>p;
	vector<ll>a;
	R(i,1,n){
		ll x;cin>>x;
		a.push_back(x);
	}
	ans=0;
	dfs(n,a,0);
	return ans;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		cout<<solve()<<'\n';	
	}
	return 0;
}
