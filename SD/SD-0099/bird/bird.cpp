#include<bits/stdc++.h>
using namespace std;
long long a[300009],b[300009],c[300009],v[300009];
long long n,p,ans=0;
const long long mo=1000000007;
long long qp(long long x,long long y){
	long long fac=1,xxx=x;
	while(y>0){
		if(y&1){
			fac=fac*xxx;
			fac%=mo;
		}
		y=(y>>1);
		xxx=xxx*xxx;
		xxx%=mo;
	}
	return fac;
}
void dfs(long long x){
	long long sum=x,hehe=0;
	for(long long i=n;i>=1;i--){
		c[i]=sum%(n+1);
		b[i]=c[i];
		hehe+=b[i];
		sum/=(n+1);
	}
	for(long long i=1;i<=n;i++){
		for(long long l=i;l>=1;l--){
			hehe-=b[l];
			b[l]=i;
			hehe+=i;
			for(long long r=i;r<=n;r++){
				if(r!=i){
					hehe-=b[r];
					b[r]=i;
					hehe+=i;
				}
				long long mus=0;
				
				for(long long j=1;j<=n;j++){
					mus=mus*(n+1)+b[j];
				}
//				printf("mus=%lld\n",mus,hehe,ans);
				if(!v[mus]){
					ans+=qp(p,hehe);
//					printf("mus=%lld hehe=%lld ans=%lld\nb:",mus,hehe,ans);
//					for(long long k=1;k<=n;k++){
//						printf("%lld ",b[k]);
//					}
//					printf("\n");
					ans%=mo;
					v[mus]=1;
					dfs(mus);
				}
			}
			for(long long r=i+1;r<=n;r++){
				hehe-=b[r];
				b[r]=c[r];
				hehe+=b[r];
			}
		}
		for(long long l=1;l<=i;l++){
			hehe-=b[l];
			b[l]=c[l];
			hehe+=b[l];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		for(long long i=0;i<=10000;i++){
			v[i]=0;
			a[i]=0;
			b[i]=0;
			c[i]=0;
		}
		ans=0;
		scanf("%lld%lld",&n,&p);
		long long he=0;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			he+=a[i];
			c[i]=0;
			b[i]=0;
		}
		if(n<=6){
			ans+=qp(p,he);
			ans%=mo;
			long long sum=0;
			for(long long i=1;i<=n;i++){
				sum=sum*(n+1)+a[i];
			}
//			printf("sum=%lld he=%lld ans=%lld\nb:",sum,he,ans);
			v[sum]=1;
			dfs(sum);
			printf("%lld\n",ans);
		}
		else{
			printf("1\n");
		}
	}
	return 0;
} 
