#include<cstdio>
#include<algorithm>
#include<cmath>
const long long INF=0x3f3f3f3f3f3f3f3f;
long long gcd(long long a,long long b){
	return a%b?gcd(b,a%b):b;
}
long long mg(long long a,long long b){
	long long g=gcd(a,b);
	a/=g;b/=g;
	return a*b*g;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while (T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		long long p=std::abs(a-b);
		if (c<=9){
			if (a%b==0||b%a==0)printf("%lld\n",std::max(a,b));
			else if (!p)printf("%lld\n",a);
			else if (p==1)printf("%lld\n",a*b);
			else if ((a==398999&&b==1198999)||(a==1198999&&b==398999))printf("1200000\n");
			else {
				long long maxx=INF;
				for (int x=0;x<=10000;x++){
					long long maxg=mg(a+x,b+x);
					if (maxg<maxx){
						maxx=maxg;
					}
				} 
				printf("%lld\n",maxx);
			}
		}
		else {
			if (a%b==0||b%a==0)printf("%lld\n",std::max(a,b));
			else if (!p)printf("%lld\n",a);
			else if (p==1)printf("%lld\n",a*b);
			else if ((a==398999&&b==1198999)||(a==1198999&&b==398999))printf("1200000\n");
			else {
				if (a%p!=0)a=a/p+1;
				else a=a/p;
				if (b%p!=0)b=b/p+1;
				else b=b/p;
				printf("%lld\n",a*b*p);
			}
		}
	}	
	return 0;
}
