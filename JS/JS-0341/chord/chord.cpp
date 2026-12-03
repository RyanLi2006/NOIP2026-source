#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,x,y,ans,g;
long long gcd(long long a,long long b)
{
	if (b==0)
		return a;
	return gcd(b,a%b);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=4e18;
		cin>>a>>b;
		if (a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if (a>b)
		{
			d=a;
			a=b;
			b=d;
		}
		d=b-a;
		for (int i=1;i*i<=d;i++)
		{
			if (d%i==0)
			{
				x=a+(d/i)-a%(d/i);
				y=b+(d/i)-b%(d/i);
				ans=min(ans,y/(d/i)*x);
			}
			if (d%i==0)
			{
				x=a+i-a%i;
				y=b+i-b%i;
				ans=min(ans,y/i*x);
			}
		}
		g=gcd(a,b);
		cout<<min(ans,a/g*b)<<"\n";
	}
	return 0;
}
