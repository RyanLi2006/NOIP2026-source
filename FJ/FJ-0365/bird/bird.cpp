#include<bits/stdc++.h>
#define ll long long
using namespace std;
const long long mod=1e9+7;
int c,t,a[5010],sum[5010],ans=0,y;
long long pre[5010];
ll qpow(long long b,int k){
	long long ans=1;
	while(k){
		if(k&1)ans=(ans*b)%mod;
		b=(b*b)%mod;
		k>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n;
		ans=0;
		ll p,base=1;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			ll s=qpow(p,i);
			base=s;
			pre[i]=1;
			for(int j=1;j<=i-1;j++){
				pre[i]=(pre[i]+base)%mod;
				base=(base*s)%mod;
			}
			//cout<<s<<" "<<pre[i]<<" ";
		}
		
		for(int i=1;i<=n;i++)scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
		y=qpow(p,sum[n]);//cout<<y<<endl;
		ans+=y;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				long long X=qpow(p,sum[l-1]+sum[n]-sum[r]+(r-l+1)*l);
				
				X=(X*pre[r-l+1])%mod;
				ans=(ans+X)%mod;
				//cout<<ans<<endl;
			}
		}
		for(int i=1;i<=n;i++){
			if(a[i]==i){
				int l=i,r=i;
				while(a[r]==a[i]&&r<=n)r++;
				while(a[l]==a[i]&&l>=1)l--;
				ans-=((r-i)*(i-l)*y)%mod;
				ans=(ans+mod)%mod;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
/*
*/
