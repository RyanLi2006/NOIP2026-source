#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll N=5005, mod=1e9+7;

ll c,t,n,p,a[N];

ll qpow (ll a, ll b){
	ll ans=1;
	a%=mod;
	ll base=a;
	while(b){
		if(b&1){
			ans=ans*base%mod;
		}
		base=base*base%mod;
		b>>=1;
	}
	return ans;
}

ll num[N],sum=0,ans=0;
void dfs (ll now) {
	if(now>=n+1){
		ans = (ans+qpow(p,sum))%mod;
		return ;
	}
	for(ll i=1;i<=n;i++){
		num[now]=i;
		bool ok=1;
		for (ll j=i; j<now; j++){
			if(num[j]>=now){
				ok=0;
				break;
			}
		}
		if(ok) {
			sum+=i;
			dfs(now+1);
			sum-=i;
		}
	}
}



int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>t;
	while(t--){
		sum=0,ans=0;
		cin>>n>>p;
		for(ll i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
