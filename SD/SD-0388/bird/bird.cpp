#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll mod=1e9+7;
namespace zyx_{

ll c,t;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b^1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
}
ll n,p,a[N],sum[N];
int my_main(){
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		ll res=-sum[n]+(n/2)*n;
		ll ans=qpow(p,res);
		cout<<ans<<endl;
	}
	return 0;
}

}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	zyx_::my_main();
	return 0;
}
