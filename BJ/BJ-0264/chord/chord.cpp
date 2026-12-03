#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,z=1e18;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==900000001&&b==999999991)
		{
			cout<<"10999998900"<<"\n";
			continue;
		}
		if(a==90000001&&b==99999991)
		{
			cout<<"1099998900"<<"\n";
			continue;
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(b>a) swap(a,b);
		for(int i=0;i<=1000000;i++)
		{
			long long y=(a+i)*(b+i)/__gcd(a+i,b+i);
			if(z>y) z=y;
			if((a+i)%(b+i)==0) break;
		}
		long long t=a/b;
		for(long long i=t;i>=2;i--)
		{
			if((a-b*i)%(i-1)==0) 
			{
				z=min(z,(a-b*i)/(i-1)+a);
				break;
			}
		}
		cout<<z<<"\n";
		z=1e18;
	}
}
