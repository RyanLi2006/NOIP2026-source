#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
ll c,t,mod=1e9+7;
ll a[N];
ll fast_pow(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum=(sum*a)%mod;
		a=(a*a)%mod;
		b/=2;
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,p;
		ll lim=0,sum=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			lim+=i;
			sum+=a[i];
		}
		if(sum==0){
			ll ans=0;
			for(ll i=0;i<=lim;i++)
				ans=(ans+fast_pow(p,i))%mod;
			cout<<ans<<'\n';
		}
		
	}
	return 0;
}
