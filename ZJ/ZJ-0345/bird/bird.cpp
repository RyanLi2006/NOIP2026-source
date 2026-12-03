#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const unsigned long long mod=1e9+7;
ll c,t,n,p,a[5145],ans,cnt;
ll qk(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
void dfs(ll x,ll sum){
	if(x==n){
		cout<<x<<" "<<sum<<endl;
		ans=ans+qk(p,sum)%mod;
		return;
	}
	for(int i=(a[x+1]==0?0:1);i<=n;i++)dfs(x+1,sum+i);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		cnt=0;
		for(int i=(a[x]==0?0:1);i<=n;i++)dfs(x+1,i);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
stand by me
but I'll never be back.
*/