#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long zh(long long x,long long b)
{
	while(1)
	{
		int flag=0;
		if(x==2)
		{
			break;
		}
		for(long long i=2;i<=sqrt(x);i++)
		{
			if(x%i==0&&x/i>=b)
			{
				x/=i;
				flag=1;
			}
		}
		if(flag==0)
		{
			break;
		}
	}
	return x;
}
void gcd(long long x,long long y)
{
	long long a=max(x,y);
	long long b=min(x,y);
	long long c=a%b;
	if(c==0)
	{
		cout<<a;
		return;
	}
	while(1)
	{
		if(a%c==0)
		{
			cout<<a*b/c<<endl;
			break;
		}
		else if(a%(a%c)!=1)
		{
			c=a%c;
		}
		else
		{
			cout<<a*b<<endl;
			break;
		}
	}
}
void f(long long x,long long y)
{
	long long a=max(x,y);
	long long b=min(x,y);
	long long ans;
	int flag=0;
	if(a%b==0)
	{
		cout<<a<<endl;
		return;
	}
	if(a-b==1)
	{
		ans=a*b;
		cout<<ans<<endl;
		return;
	}
	if(a<b*2)
	{
		flag=1;
	}
	long long c=a-b;
	long long d;
	if(c>2*b)
	{
		c=zh(c,b);
	}
	if(a%c==0)
	{
		d=a;
	}
	else
	{
		d=(a/c+1)*c;
	}
	b=b+(d-a);
	a=d;
	if(flag==1)
	{
		gcd(a,b);
	}
	else
	{
		cout<<a<<endl;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	for(int i=1;i<=t;i++)
	{
		long long x,y;
		cin>>x>>y;
		f(x,y);
	}
	return 0;
}
