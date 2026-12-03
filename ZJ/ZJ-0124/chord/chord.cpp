#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<3)+(k<<1)+(c^48);
		c=getchar();
	}
	return k*f;
}
long long c,t,a,b,d,sum,num;
long long gcd(long long x,long long y)
{
	if(x==0) return y;
	return gcd(y%x,x);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd(),t=rd();
	while(t--)
	{
		a=rd(),b=rd();
		if(a>b) swap(a,b);
		d=b-a;
		sum=a*b/gcd(a,b);
		for(int i=1;i<=sqrt(d);i++)
		{
			if(d%i==0)
			{
				long long now=d/i;
				long long A;
				A=(a-1)/now+1;
				A*=now;
				num=A*(b+A-a)/gcd(A,b+A-a);
				sum=min(sum,num);
			}
			long long now=i;
			long long A;
			A=(a-1)/now+1;
			A*=now;
			num=A*(b+A-a)/gcd(A,b+A-a);
			sum=min(sum,num);
		}
		cout<<sum<<"\n";
	}
}