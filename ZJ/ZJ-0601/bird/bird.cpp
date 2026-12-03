#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5050];
long long ans=0;
long long qpow(int a,int b,int mod){
	long long base=a;
	long long sum=1;
	while(b>0){
		if(b&1){
			sum*=base;
			sum%=mod;
		}
		base*=base;
		base%=mod;
		b>>=1;
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=qpow(n,n,p);
		printf("%lld\n",ans);
	}
	return 0;
}
