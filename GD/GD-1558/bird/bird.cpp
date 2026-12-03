#include<bits/stdc++.h>
using namespace std;
long long mod=1000000007;
int c,t,n;
long long a[5005],b[5005],p;
long long ans;
long long pw(long long a,long long b){
	long long ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
void df(int c,long long s){
	if(c==n+1){
		ans=(ans+pw(p,s))%mod;
		return ;
	}
	if(a[c]!=c)
	df(c+1,(s+a[c])%mod);
	for(int i=c;i<=n;i++){
		for(int j=i;j<=n;j++){
//			if(i!=j&&a[j]==i){
//				continue;
//			}
			df(j+1,(s+(j-c+1ll)*i%mod)%mod);
		}
	}
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			b[i]=a[i];
		}
		df(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
1 2 2

*/ 
