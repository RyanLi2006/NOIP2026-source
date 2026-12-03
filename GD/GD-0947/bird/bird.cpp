#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e16,mod=1e9+7;
ll c,t;
ll fpow(ll a,ll b){
	ll base=a,ans=1;
	while(b){
		if(a&1<<b)ans*=base;
		base*=base;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==3){
		ll n,p,ans=0;
		cin>>n>>p;
		ll a[n+5],sum[n+5],sum2=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			sum2+=a[i];
			sum[i]=a[i]*n;
			ans+=fpow(p,sum[i])%mod;
		}
		ans+=fpow(p,sum2)%mod;
		cout<<ans%mod<<'\n';
	}
	return 0;
}
