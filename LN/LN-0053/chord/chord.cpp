#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
bool spl(long long num)
{
	long long n=(b-a)*2;
	while(n>0)
	{
		while((b+n)/(a+n)>=num)
		{
			b+=n,a+=n;
		}
		n/=2;
	}
	if(b==a*num)return 1;
	else return 0;
}
long long p(long long n)
{
	for(int i=2;i*i<=n;i++)
	{
		if(n%i==0)
		{
			return n/i;
		}
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(a==b)
		{
			cout<<b<<'\n';
		}
		else if(a*2<=b)
		{
			if((b-a)%a==0)
			{
				cout<<b<<'\n';
				continue;
			}
			long long k=b-a;
			for(int i=2;i*i<=b-a;i++)
			{
				while(k%i==0 && k/i>=a)
				{
					k/=i;
				}
			}
			cout<<b-a+k<<'\n';
		}
		else
		{
			long long k=a%(b-a);
			cout<<(b+k)*(a+k)/__gcd(a+k,b+k)<<'\n';
		}
	}
	return 0;
}
