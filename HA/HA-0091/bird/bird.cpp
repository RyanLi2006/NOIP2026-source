#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll MOD=1e9+7;
int C,T,n;
ll p;
ll sum[N],a[N];
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1){
			ans=ans*a%MOD;		
		}
		b>>=1;
		a=a%MOD*a%MOD;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%d%d",&n,&p);
		ll ans=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			sum[i]=a[i]+sum[i-1];
		}
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					ll s=(r-l+1)*i+sum[l-1]+sum[n]-sum[r];
					ans=(ans+qpow(p,s))%MOD;
				}
			}
		}
		ans=(ans+qpow(p,sum[n]))%MOD;
		printf("%lld\n",ans);
	}
} 
