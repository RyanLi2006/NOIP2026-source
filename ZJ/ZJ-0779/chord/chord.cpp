#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
int T,a,b;
LL gcd(LL x,LL y){return y?gcd(y,x%y):x;}
int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while('0'<=ch&&ch<='9')ret=(ret<<1)+(ret<<3)+(ch&15),ch=getchar();
	return ret*f;
}
LL calc(int k){
	LL x=(LL)((LL)b-(LL)k*a)/(k-1),p=a+x/*,q=b+x*/,A=((LL)a/p+(a%p!=0))*p,B=b+A-a;
//	printf("%d %d %d %lld %lld %lld %lld %lld\n",a,b,k,x,p,q,A,B);
//	printf("%d %lld\n",k,A/gcd(A,B)*B);
	return A/gcd(A,B)*B;
//	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int zyc_rp=read();
	T=read();
	while(T--){
		a=read(),b=read();
		if(a==b){printf("%d\n",a);continue;}
		if(a>b)swap(a,b);
		int d=b-a;LL ans=LLONG_MAX;
		for(int i=1;i*i<=d;i++)if(d%i==0){
			ans=min(ans,calc(i+1));
			if(d%(d/i)==0)ans=min(ans,calc(d/i+1));
		}
		printf("%lld\n",ans);
//		printf("gcd:%d\n",d);
	}
	zyc_rp++;
	return 0;
}