#include<Bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
const int N=5050;
ll c,t;
ll n,p;
ll a[N];
ll ksm(ll a,ll b){
	ll res=1;
	a%=mod;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans=1;
		ll tot=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==0){
				tot++;
			}
		}
		ans=ksm(n+1,tot)%mod;
		ans*=(ksm(n,n-tot)%mod);
		ans%=mod;
		cout<<ans<<'\n';
	}
	return 0;
}
