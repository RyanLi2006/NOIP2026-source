#include<iostream>
#include<cmath>
using namespace std;
long long t,c,n,m,a,b,x,ans=99999999;
long long gcd(long long aaa,long long bbb)
{
	//cout<<aaa<<' '<<bbb<<endl;
	if(aaa==0||bbb==0)return 1;
	//if(bbb==1)return aaa;
	if(bbb%aaa==0)
	{
		return abs(aaa);
	}
	return gcd(bbb-aaa,aaa);
}
bool isp(int aaa)
{
	if(aaa==1||aaa==0)return 1;
	for(int i=2;i<=sqrt(aaa);i++)
	{
		if(aaa%i==0)return 0;
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if((c>=10&&c<=12)||(abs(a-b)==1))
		{
			cout<<a*b/gcd(a,b)<<endl;
			continue;
		}
		else
		{
			n=min(a,b);
			m=max(a,b)-n;
			if(a==b)
			{
				cout<<a<<endl;
				continue;
			}/*
			if(isp(m))
			{
				cout<<a*b<<endl;
				continue;
			}*/
			printf("%lld\n",(a+m-n)*(b+m-n)/gcd(a+m-n,b+m-n));///
		}
	}
	return 0;
}
