#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,ans,l;
long long z(long long a1,long long b1)
{
	if(b1==0)
	{
		return a1;
	}
	else
	{
		return z(b1,a1%b1);
	}
}
int zhi(long long m)
{
	if(m==1 || m==0)
	{
		return 0;
	}
	for(int i=2;i<=sqrt(m);i++)
	{
		if(m%i==0)
		{
			return 0;
		}
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		x=a-b;
		if(zhi(x))
		{
			if(b%x==0)
			{
				cout<<(b+x)*(b/x)<<"\n";
			}
			else
			{
				a=b/x;
				a++;
				b=x*a;
				cout<<(b+x)*a<<"\n";
			}
			continue;
		}
		if(x==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		ans=LONG_LONG_MAX;
		l=1000;
		for(long long i=0;i<min(x,l);i++)
		{
		    ans=min(ans,(a*b)/z(a,b));
		   	a++;
		  	b++;
		}
		cout<<ans<<"\n";
	}
}