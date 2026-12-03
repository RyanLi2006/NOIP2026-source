#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
int prime(int x)
{
	if(x==0||x==1)
	{
		return 0;
	}
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			return 0;
		}
	}
	return 1;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int RP,T;
	cin>>RP>>T;
	RP++;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		//a<=b;
		int x=b-a;
		int ans=a*b/gcd(a,b);
		if(prime(x))
		{
			a=(a-1)/x+1;
			b=(b-1)/x+1;
			a=a*x;
			b=b*x;
			ans=a*b/gcd(a,b);
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=x;i++)
		{
			a++;
			b++;
			ans=min(ans,a*b/gcd(a,b));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
63 1000000000
*/