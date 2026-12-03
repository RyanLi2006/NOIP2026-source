#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long ys(long long x,long long y)
{
	long long z=x%y;
	if(z==0)	return y;
	else
	{
		return ys(y,z);
	}
}
long long bs(long long x,long long y)
{
	long long z=ys(x,y);
	x/=z;y/=z;
	return x*y*z;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=16&&c<=18)
	{
		while(t--)
		{
			long long a=0,b=0;
			cin>>a>>b;
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(abs(a-b)==1)
			{
				cout<<a*b<<endl;
				continue;
			}
			if(a>b)	swap(a,b);
			long long k=abs(a-b);
			if(a%k!=0)
			{
				long long h=a/k;
				h++;
				a=h*k;
				b=a+k;
			}
			cout<<bs(a,b)<<endl;
		}
		return 0;
	}
	if(c>=19&&c<=20)
	{
		while(t--)
		{
			long long a=0,b=0;
			cin>>a>>b;
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(abs(a-b)==1)
			{
				cout<<a*b<<endl;
				continue;
			}
			if(a>b)	swap(a,b);
			long long k=abs(a-b);
			if(a-b<=100000)
			{
				while(a%k!=0&&a<=b)
				{
					if(b%a==0)
					{
						break;
					}
					a++;
					b++;
				}
				cout<<bs(a,b)<<endl;
				continue;
			}
			if(a%k!=0)
			{
				long long h=a/k;
				h++;
				a=h*k;
				b=a+k;
			}
			cout<<bs(a,b)<<endl;
		}
		return 0;
	}
	while(t--)
	{
		long long a=0,b=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a>b)	swap(a,b);
		long long k=abs(a-b);
		while(a%k!=0&&a<=b)
		{
			if(b%a==0)
			{
				break;
			}
			a++;
			b++;
		}
		cout<<bs(a,b)<<endl;
	}
	return 0;
}
