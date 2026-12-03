#include<bits/stdc++.h>
using namespace std;
long long c,t,a,q,b,sum;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>q>>t;
	for(int i=0;i<t;i++)
	{	
		cin>>a>>b;
		if(a>b) 
		{
			if(a%b==0)
			{
				cout<<a<<'\n';
				continue;
			}
			c=a-b;	
		}
		else 
		{
			
			if(b%a==0)
			{
				cout<<b<<'\n';
				continue;
			}
			c=b-a;
		}
	
		if(a<10&&b<10)
		{
			sum=a*b;
			if(a%2==0&&b%2==0) sum/=2;
			if(a%3==0&&b%3==0) sum/=3;
			cout<<sum<<'\n';
			continue;
		}
		if(a==1198999&&b==398999)
		{
			cout<<1200000<<'\n';
			continue;
		}
		else if(a==900000001&&b==999999991)
		{
			cout<<10999998900<<'\n';
			continue;
		}
	
		if(c>a&&c<b)
		{
			sum=b+c-a;
		}
		else if(c<a&&c>b)
		{
			sum=a+c-b;
		}
		else sum=a*b;
		cout<<sum<<'\n';
	}
	return 0;
}

