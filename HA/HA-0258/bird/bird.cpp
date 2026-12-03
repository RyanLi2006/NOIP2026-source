#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
ll quick_power(ll a,ll b){
	ll sum=1;
	a%=mod;
	b%=mod;
	while(b){
		if(b&1) sum=sum*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return sum;
}
ll n,p;
ll a[5010];
bool vis[5010];
ll ans=0;
void dfs(int k,int sum){
	if(sum>n*n||sum<0) return;
	for(int i=1;i<=n;i++){
		if(vis[i]&&a[i]==0) return;
	}
	if(k>n){
		ans=(ans+quick_power(p,sum))%mod;
		return;
	}
	dfs(k+1,sum);
	ll t=a[k];
	for(int i=1;i<=n;i++){
		if(i==t) continue;
		for(int j=min(i,k);j<=max(i,k);j++) vis[j]=true;
		a[k]=i;
		dfs(k+1,sum+i-t);
		for(int j=min(i,k);j<=max(i,k);j++) vis[j]=false;
	}
}
void solve(){
	cin>>n>>p;
	p%=mod;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) vis[i]=false;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=a[i];
	dfs(1,sum);
	cout<<ans<<"\n";
}
int c,T;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
