#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,d,e=0,f,g,h,min1=0x7ffffffffff,x=0;
long long dis(long long n)
{
	if(n<0)
	{
		return n*-1;
	}
	else
	{return n;
	}
}
long long zhi(long long n)
{
	for(int i=1;i<=sqrt(n);i++)
	{
		if(i==1)
		{
			continue;
		}
		if(n%i==0)
		{
			return 1;
		}
	}
	if(sqrt(n)*sqrt(n)!=n)
	{
	return 0;	
	}
	else
	{return 1;
	}
	
}
long long gbs(long long l,long long o)
{
	int i=2;
	h=max(l,o);f=l*o;
    while(i<=sqrt(min(l,o))+1)
    {
    	while(l%i==0&&o%i==0)
    	{
    		l=l/i;
    		o=o/i;
    		f/=i;
		}i=i+1;
	}
	return f;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		x=0;
		cin>>a>>b;
		d=min(a,b);
		min1=0x7ffffffffff;
		if(a-b==1||b-a==1)
		{
			min1=a*b;
			cout<<min1<<endl;
			continue;
		}
		if(a==b)
		{
			min1=a;
		}
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		if(zhi(dis(a-b))==0)
		{
			min1=(max(a,b)/dis(b-a)+1)*dis(b-a);
			cout<<min1<<endl;
			continue;
		}
		while(x<=dis(a-b))
		{if((a+x)%(b+x)==0||(b+x)%(a+x)==0)
		{
			min1=max(a+x,b+x);
			break;
		}
			min1=min(min1,gbs(a+x,b+x));
			x++;
		}
		cout<<min1<<endl;
	}
	return 0;
 } 