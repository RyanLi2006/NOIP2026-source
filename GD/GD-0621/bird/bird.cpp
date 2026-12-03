#include<bits/stdc++.h>
using namespace std;
const long long N=1e6+5,mod=1e9+7;
long long a[N],b[N],c,t,n,p,cnt[N],ans;
long long qpow(long long r,long long q){
	if(q==0)return 1;
	for(long long i=1,r0=r;i<=q;i++){
		r=r*r0%mod;
	}
	return r;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(long long i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)b[i]=0;
		for(long long i=1;i<=n;i++)b[i]=b[i-1]+a[i];
		long long all=b[n];
		for(long long i=1;i<=n;i++){
			for(long long j=i;j<=n;j++){
				for(long long ll=1;ll<=n;ll++)cnt[ll]=0; 
				for(long long k=i;k<=j;k++){
					if(cnt[a[i]])continue;
					cnt[a[i]]=1;
					ans+=qpow(p,all+(b[j]-b[i-1])-(j-i+1)*a[k]);
				}
			}
		}
		printf("%lld\n",ans%mod);
	}
	return 0;
}
