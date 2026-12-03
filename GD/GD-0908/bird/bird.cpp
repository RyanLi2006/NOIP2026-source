#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int M=1e9+7;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%M;
		b>>=1;
		a=a%M*a%M; 
	}
	return res;
}
bool A=1,B=1;
int c,t;
ll a[5010],inv[5010],f[5010],ff[5010];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll n,p;
		cin>>n>>p;
		A=1,B=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i)A=0;
			if(a[i]!=0)B=0;
		}
		inv[1]=qpow(p,M-2);inv[0]=1;f[0]=1;f[1]=p%M;
		for(int i=2;i<=n;i++){
			inv[i]=inv[i-1]*inv[1]%M;
			f[i]=f[i-1]*p%M;
		}
		ff[1]=f[n];
		for(int i=2;i<=n;i++){
			ff[i]=ff[i-1]*f[n]%M;
		}
		if(B){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ll sum=(f[i]*(ff[i]-1+M)%M)*(qpow(f[i]-1,M-2)%M)%M;
				ans=(ans+sum)%M;
			}
			cout<<ans<<'\n';
		}
	}
}
