#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,limit,aa,bb,minu;
long long gcd(long long x,long long y){
	if(x==0)
		return y;
	return gcd(y%x,x);
}
bool IfPrime(long long x){
	for(long long i=2;i<=sqrt(x);i++){
		if(x%i==0)
			return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b){
			long long tt=a;
			a=b;
			b=tt;
		}
		if(labs(a-b)==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==1||b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ans=LONG_LONG_MAX;
		if(c>=1&&c<=9){
			do{
				ans=min(ans,a*b/gcd(a,b));
				a++;
				b++;
			}while(b<ans);
			printf("%lld\n",ans);
			continue;
		}
		if(c>=16&&c<=18){
			limit=a-b;
			limit=(limit-a%limit)%limit;
			a+=limit;
			b+=limit;
			printf("%lld\n",a*b/gcd(a,b));
			continue;
		}
		minu=b-a;
		for(long long i=2;i<=sqrt(minu);i++){
			if(minu%i==0){
				limit=i;
				limit=(limit-a%limit)%limit;
				aa=a+limit;
				bb=b+limit;
				ans=min(ans,aa*bb/gcd(aa,bb));
				limit=minu/i;
				limit=(limit-a%limit)%limit;
				aa=a+limit;
				bb=b+limit;
				ans=min(ans,aa*bb/gcd(aa,bb));
			}
		}
		printf("%lld\n",ans);
	}
}
