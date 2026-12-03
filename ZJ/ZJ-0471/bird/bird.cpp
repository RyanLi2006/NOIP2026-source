#include<iostream>
using namespace std;
const long long MOD=1e9+7;
int a[5010];
long long b[5010];
void qb(int p){
	for(int i=0;i<p-1;i++){
		b[p]=(b[p]+b[i])%MOD;
	}
	b[p]=((b[p]+b[p-1])%MOD+b[p-1])%MOD;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	b[0]=1;
	b[1]=1;
	for(int i=2;i<=5000;i++){
		qb(i);
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n;
		long long p;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		long long ans=0;
//		if(c==3){
			for(int i=1;i<=n;i++){
				long long po=1;
				for(int j=1;j<=i;j++){
					po=po*p%MOD;
				}
				for(long long j=0;j<n;j++){
					long long sum=po*(n-j)%MOD;
					long long z=i-1,y=n-i;
					for(int k=0;k<=min(j,z);k++){
						ans=(ans+b[k]*b[j-k]%MOD*sum%MOD)%MOD;
					}
				}
			}
			
//		}
		printf("%lld\n",ans);
	}
	return 0;
}
//luogu uid:995895
//who can help me...
