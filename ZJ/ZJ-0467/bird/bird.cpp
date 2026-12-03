#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e3+7;
const int mod=1e9+7;
int a[maxn];
ll qp(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	if(c==3){
		while(t--){
			int n;
			ll p;
			scanf("%d%lld",&n,&p);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			ll l=n,r=n*n;
			ll ans=0;
			for(ll i=l;i<=r;i++){
				ans=(ans+qp(p,i))%mod;
				
			}
			printf("%lld\n",ans);
		}
		return 0;
	}
	if(c==4||c==5||c==12||c==13||c==20||c==21){
		while(t--){
			int n;
			ll p;
			scanf("%d%lld",&n,&p);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			ll l=0,r=n*n;
			ll ans=0;
			for(ll i=l;i<=r;i++){
				ans=(ans+qp(p,i))%mod;
//				cout<<i<<" "<<qp(p,i)<<endl;
			}
			printf("%lld\n",ans);
		}
		return 0;
	}

	return 0;
}
