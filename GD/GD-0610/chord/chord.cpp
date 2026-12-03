#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long ans=7e18;
long long Gcd(long long x,long long y)
{
	if(x%y==0) return y;
	return Gcd(y,x%y);
}
bool zs(long long x)
{
	if(x==1) return 0;
	for(long long i=2;i*i<=x;i++)
	{
		if(x%i==0)
			return 0; 
	}
	return 1;
}
void Work(long long a,long long b,long long k,long long l)
{
	long long sum=0,x=a%k,y=b%k;
	if(x^y) return;
	x=a-x+k;
	y=b-y+k;
	sum=x*y/Gcd(x,y);
	
	ans=min(ans,sum);
}
int main()
{	
	long long a=0,b=0,l=0;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=7e18;
		scanf(" %lld %lld",&a,&b);
		if(a<b) {
			a^=b;
			b^=a;
			a^=b;
		}
		l=a-b;
		if(l==0||a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(zs(l))
		{
			Work(a,b,1,l);
			Work(a,b,l,l);
		}
		else for(long long i=1;i<=l&&ans>a;i++)
			Work(a,b,i,l);
		ans=min(ans,a*b/Gcd(a,b));
		printf("%lld\n",ans);
	}
	return 0;
 } 
