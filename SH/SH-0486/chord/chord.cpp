#include <bits/stdc++.h>
using namespace std;

int c,T;
long long a,b,ans;

long long gcd(long long x,long long y){
	return y==0 ? x : gcd(y,x%y);
}

void work(long long x){
	long long p=ceil(1.0*a/x)*x;
	long long q=ceil(1.0*b/x)*x;
	if(p-a==q-b)
		ans=min(ans,p*q/gcd(p,q));
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		long long c=b-a;
		if(c==1){ printf("%lld\n",a*b); continue; }
		if(c==0){ printf("%lld\n",a); continue; }
		ans=a*b;
		for(long long i=1;i*i<=c;++i){
			if(c%i==0){
				long long tt1=i,tt2=c/i;
				work(tt1); work(tt2);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
