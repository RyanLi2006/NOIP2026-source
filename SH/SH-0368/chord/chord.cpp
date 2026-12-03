#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
bool flag=true;
long long gcd(long long x,long long y)
{
	while(x%y!=0)
	{
		if(y>x)swap(x,y);
		x%=y;
	}
	return y;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		flag=true;
		cin>>a>>b;
		long long d=abs(a-b);
		if(d==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		long long e=gcd(a,b);
		a/=e,b/=e;
		for(long long i=sqrt(d);i>=1;i--)
		{
			if(d%i==0&&d/i>=min(a,b))
			{
				cout<<(max(a,b)+d/i-min(a,b))*e<<endl;
				flag=false;
				break;
			}
		}
		if(flag)cout<<a*b*e<<endl;
	}
	return 0;
} 
