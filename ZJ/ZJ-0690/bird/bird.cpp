#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll vis[200000],ans[20],asn,c,t,n,p,a[20];
const ll M=1e9+7;
ll ksm(ll x,ll k){
	ll rtn=1;
	while(k){if(k&1)rtn=rtn*x%M;
	k>>=1;
	x=x*x%M;
	}
	return rtn;
}
void dfs(ll stt){
	
		
	if(vis[stt])return;
	vis[stt]=1;
	ll s=0;
	for(ll i=1;i<=n;i++){
		s+=ans[i];
//		cout<<ans[i]<<' ';
	}
	asn=(asn+ksm(p,s))%M;
//	cout<<'\n';
	for(ll i=1;i<=n;i++){
		for(ll l=i;l>=1;l--){
			for(ll r=i;r<=n;r++){
				ll frt[10]={};
				for(ll k=l;k<=r;k++){
					frt[k]=ans[k];
					ans[k]=i;
				}
				ll ntt=0;
				for(ll k=1;k<=n;k++){
					ntt=ntt*(n+1)+ans[k];
//					cout<<ans[k]<<' ';
				}
//				cout<<'\n';
				dfs(ntt);
				for(ll k=l;k<=r;k++)ans[k]=frt[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll stt=0;
		asn=0;
		cin>>n>>p;
		memset(vis,0,sizeof(vis));
		for(ll i=1;i<=n;i++)cin>>ans[i],stt=stt*(n+1)+ans[i];
		if(n<=6)
		dfs(stt);
		
		cout<<asn<<'\n';
	}
	return 0;
}