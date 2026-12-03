#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
int c,t,n,a[5005];
long long p;
long long qp(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		memset(a,0,sizeof a);
		long long ans=0;
		for(int i=1;i<=n;++i) scanf("%d",&a[i]);
		for(int i=min(a[1],1);i<=n;++i){
			for(int j=min(a[2],1);j<=n*(n>=2?1:0);++j){
				for(int k=min(a[3],1);k<=n*(n>=3?1:0);++k){ 
					ans=(ans+qp(p,i+j+k))%mod;
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
