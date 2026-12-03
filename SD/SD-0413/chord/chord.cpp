#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
long long gc(long long a,long long b)
{
	if(!b)
	{
		return a;
	}
	return gc(b,a%b);
}
long long fj(long long x)
{
	if(x%b==0)
	{
		return b;
	}
	int f=0;
	for(long long i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			f=1;
			break;
		}
	}
	if(!f)
		return x;
	for(long long i=x/b;i>=2;i--)
	{
	 	while(!(x%i)&&x/i>=b)
	 		x/=i;
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)
		{
			long long e=a;
			a=b;
			b=e;
		}
		if(a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a-b==1)
		{
			long long h=a*b;
			printf("%lld\n",h);
			continue;
		}
		long long h=a-b;
		if(h>b)
		{
			long long d=fj(h)-b;
			d=(a+d)*(b+d)/(gc(a+d,b+d));
			printf("%lld\n",d);
		}
		else
		{
			long long r=((h+b-1)/h)*h-b;
			r=(a+r)*(b+r)/(gc(a+r,b+r));
			printf("%lld\n",r);
		}
		
	}
	return 0;
 } 
 //398999 1198999
