#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[5005],b[5005],sum,k,l,r,num;
long long p,ans,mod;
bool f;
long long qpow(long long x,int b){
	long long cnt=1;
	while(b){
		if(b&1){
			cnt*=x;
			cnt%=mod;
		}
		x*=x;
		x%=mod;
		b>>=1;
	}
	return cnt;
}
void work(int x){
	if(x>n){
		f=1;
		for(int i=2;i<=n;i++){
			if(b[i]<i){
				for(int j=b[i];j<i;j++){
					if(b[j]!=a[j]&&b[j]>=i){
						f=0;
						break;
					}else if(b[j]==a[j]&&b[j]>=i){
						for(int h=i+1;h<=n;h++){
							if(b[h]==j||b[h]==i){
								f=0;
								break;
							}
						}
					}
				}
				if(f==0) break;
			}
			
		}
		if(f==1){
//			for(int i=1;i<=n;i++) printf("%d ",b[i]);
//			printf("\n");
			ans+=qpow(p,sum);
			ans%=mod;
//			printf("a %lld\n",ans);	
		}
		return;
	}
	if(a[x]==0) k=0;
	else k=1;
	for(int i=k;i<=n;i++){
		sum+=i;
		b[x]=i;
		work(x+1);
		sum-=i;
	}
//	sum+=a[x];
//	printf("%d %d\n",x,a[x]);
//	work(x+1);
//	sum-=a[x];
//	for(int i=x;i<=n;i++){
//		if(i==x){
//			for(int j=i;j<=n;j++){
//				if(j==i&&a[x]==i) continue;
//				sum+=(j-i+1)*i;
//				printf("%d %d\n",x,i);
//				work(j+1);
//				sum-=(j-i+1)*i;
//			}
//		}else if(i!=a[x]){
//			sum+=(i-x+1)*i;
//			printf("%d %d\n",x,i);
//			work(i+1);
//			sum-=(i-x+1)*i;
//		}
//	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	mod=1e9+7;
	while(t--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sum=0;
		ans=0;
		work(1);
		printf("%lld\n",ans);
	}
	return 0;
}
