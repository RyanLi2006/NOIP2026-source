#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
inline ll qp(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res%mod;
}
int c,t;
int a[5005];
bool p[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		ll ans=0;
		ll sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
			ans=(ans+qp(p,sum))%mod;
			ans=(ans+qp(p,i*n))%mod;
		}
		ans=(ans+qp(p,6))%mod;
		if(a[3]!=3&&a[3]!=1) ans=(ans+qp(p,2+a[3]))%mod;
		if(a[3]!=3&&a[3]!=2) ans=(ans+qp(p,4+a[3]))%mod;
		if(a[2]!=2&&a[3]!=3) ans=(ans+qp(p,1+a[2]+a[3]))%mod;
		if(a[1]!=1&&a[1]!=2) ans=(ans+qp(p,4+a[1]))%mod;
		if(a[1]!=1&&a[1]!=3) ans=(ans+qp(p,6+a[1]))%mod;
		cout<<ans<<endl;
	}
	return 0;
}
