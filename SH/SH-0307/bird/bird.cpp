#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5005,M=1005,mod=1e9+7;
ll n,p;ll a[N];
vector<ll>f[M][M];
ll sum[N];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a;a%=mod;b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		memset(f,0,sizeof f);
		ll flaga=1,flagb=1;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i)flaga=0;
			if(a[i]!=0)flagb=0;
		}
		if(flagb){
			for(ll i=1;i<=n;i++)f[i][i].push_back(0);
		}
		else if(!flaga){
			for(ll i=1;i<=n;i++)f[i][i].push_back(a[i]);
		}
		for(ll i=1;i<=n;i++)
			for(ll j=i;j<=n;j++){
				for(ll k=i;k<=j;k++){
					f[i][j].push_back(k*(j-i+1));
				}
			}
		for(ll len=2;len<=n;len++){
			for(ll l=1;l+len-1<=n;l++){
				ll r=l+len-1;
				for(ll k=l;k<=r;k++){
					for(ll i=0;i<f[l][k].size();i++)
						for(ll j=0;j<f[k+1][r].size();j++)
							f[l][r].push_back(f[l][k][i]+f[k+1][r][j]);
				}
			}
		}
		ll ans=0;
		for(ll i=0;i<f[1][n].size();i++){
			ans+=qpow(p,f[1][n][i]);ans%=mod;
		}
		cout<<ans<<endl;
	}
	return 0; 
}
