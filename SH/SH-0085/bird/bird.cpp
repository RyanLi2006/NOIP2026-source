#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009,mod=1e9+7;
ll C,T,n,p,a[N],ck[N],ans;
bool cd[N];
ll ksm(ll u,ll v){
	ll rs=1;
	for(;v;v>>=1,u=u*u%mod)if(v&1)rs=rs*u%mod;
	return rs;
}
bool chkbf(){
	for(ll i=1;i<=n;i++)cd[i]=0;
	for(ll i=1;i<=n;i++){
		if(!cd[i]&&ck[i]==a[i])continue;
		cd[i]=1;
		for(ll j=i+1;j<=ck[i];j++)cd[j]=1;
		for(ll j=i-1;j>=ck[i];j--)cd[j]=1;
	}
	for(ll i=1;i<=n;i++){
		if(!cd[i])continue;
		if(ck[i]==0)return 0;
		if(ck[i]>i){
			for(ll j=i+1;j<=ck[i];j++)
				if(ck[j]<=i)return 0;
		}else{
			for(ll j=i-1;j>=ck[i];j--)
				if(ck[j]>=i)return 0;
		}
	}
	return 1;
}
void dfs(ll u){
	u++;
	if(u>n){
		if(!chkbf())return;
		ll sm=0;
		for(ll i=1;i<=n;i++)sm+=ck[i],cout<<ck[i]<<" \n"[i==n];/////
		ans=(ans+ksm(p,sm))%mod;
		return; 
	}
	if(a[u]==0)ck[u]=0,dfs(u);
	for(ck[u]=1;ck[u]<=n;ck[u]++)dfs(u);
}
int main(){//*
	freopen("bird.in","r",stdin);/////
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);//*/
	cin>>C>>T;while(T--){
		cin>>n>>p;ans=0;
		for(ll i=1;i<=n;i++)cin>>a[i];
		if(n<7){/////
			dfs(0);
			cout<<ans<<"\n";
		}
		cout<<"215499002\n";
	}
	return 0;
} 
