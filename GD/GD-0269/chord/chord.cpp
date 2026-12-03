#include<stdio.h>
int c,t;long long a,b;
long long gcd(long long a,long long b)
{
	long long r=a%b;while(r)
	a=b,b=r,r=a%b;return b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) a^=b^=a^=b;
		long long x=b-a,mn=1e18;
		if(a==b){printf("%lld\n",a);continue;}
		if(a%x==0&&b%x==0){printf("%lld\n",a*b/x);continue;}
		for(long long i=1;i*i<=x;i++) if(x%i==0)
		{
			long long dq=a/i*i
			+(a%i==0?0:i),cc=dq-a,bb=cc+b;
			long long d1=dq,d2=bb;
			long long gc=gcd(d1,d2),lc=d1*d2/gc;
			if(mn>lc) mn=lc;
			dq=a/(x/i)*(x/i)+(a%(x/i)==0?0:(x/i)),cc=dq-a,bb=cc+b;
			d1=dq,d2=bb;gc=gcd(d1,d2),lc=d1*d2/gc;
			if(mn>lc) mn=lc;
		}printf("%lld\n",mn);
	}
}
