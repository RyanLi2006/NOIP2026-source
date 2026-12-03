#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll mod=1e9+7;
ll c,t,n,q,b,y,r;
ll a[maxn],b[maxn],sur[maxn];
ll tri(int x,int k){
	ll s=1;
	for(int i=1;i<=k;i++){
		s=s*x%mod;
	}
	return s;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",c,t);
	while(t--){
		scanf("%lld %lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(n==1){
			if(a[1]==0){
				printf("%lld\n",(b+1)%mod);
			}
			else printf("%lld\n",b%mod);
		}
		if(n==2){
			ll ans=(b*b%mod+b*b%mod*b%mod)%mod+b*b%mod*b%mod*b%mod;
			ans%=mod;
			if(a[1]==2&&a[2]==1) ans+=b*b%mod*b%mod;
			ans%=mod;
			if(a[1]==0) ans+=b*b%mod;
			ans%=mod;
			if(a[2]==0) ans+=b;
			ans%=mod;
			if(a[1]==0&&a[2]==0)ans=(ans+1)%mod;
			printf("%lld\n",ans%mod);
		}
		if(n==3){
			ll ans=0;
			ans+=tri(p,2);ans%=mod;
			ans+=tri(p,3);ans%=mod;
			ans+=tri(p,4);ans%=mod;
			ans+=3*tri(p,5);ans%=mod;
			ans+=2*tri(p,6);ans%=mod;
			ans+=3*tri(p,7);ans%=mod;
			ans+=tri(p,8);ans%=mod;
			ans+=tri(p,9);ans%=mod;
			if(a[1]==0){
				ans+=tri(p,5);ans%=mod;
				ans+=tri(p,4);ans%=mod;
				ans+=tri(p,6);ans%=mod;
				if(a[2]==1) ans+=tri(p,5);ans%=mod;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
