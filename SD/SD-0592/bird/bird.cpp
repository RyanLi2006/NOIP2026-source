#include<bits/stdc++.h>
using namespace std;
int c,t,a[5010],b[5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n;
		long long p;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			b[i]=a[i];
		}
		long long ans=0,mod=1e9+7;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(l>r) continue;
				if(l==r&&b[l]) continue;
				for(int i=l;i<=r;i++){
					long long zj=1,zh=0;
					for(int j=l;j<=r;j++){
						b[j]=i;
						zh+=i;
					}
					for(int j=1;j<l;j++) zh+=b[j];
					for(int j=r+1;j<=n;j++) zh+=b[j];
					//cout<<l<<" "<<r<<" "<<zh<<"\n";
					while(zh>0){
						zj=(zj%mod*(p%mod))%mod;
						zh--;
					}
					for(int j=l;j<=r;j++){
						b[j]=a[j];
					}
					//cout<<"zj"<<" "<<zj<<"\n";
					ans+=zj;
					ans%=mod;
				}	
			}
		}
		long long zh=0,zj=1;
		for(int i=1;i<=n;i++){
			zh+=a[i];
		}
		while(zh>0){
			//cout<<zj<<"\n";
			zj=(zj%mod*(p%mod))%mod;
			zh--;
		}
		ans+=zj;
		ans%=mod;
		printf("%lld\n",ans);
	} 
	return 0;
}

