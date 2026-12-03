#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,t,n,p,a[5005],mod=1e9+7,ans=0,sum=0;
ll qpow(ll a,ll b,ll p){
	ll ans=1;
	while(b){
		if(b%2==1){
			ans*=a;
			ans%=p;
		}
		b/=2;
		a*=a;
		a%=p;
	}
	return ans;
}
void dg(ll x){
	if(x==n+1){
		ans=0;
		for(ll i=1;i<=n;i++){
			ans+=a[i];
		}
		sum+=qpow(p,ans,mod);
		sum%=mod;
		return;
	}
	for(;a[x]<=n;a[x]++){
		dg(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>t;
	for(ll k=1;k<=t;k++){
		cin>>n>>p;
		sum=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=0){
				a[i]=1;
			}
		}
		dg(n);
		cout<<sum%mod<<endl;
	}
	return 0;
}
