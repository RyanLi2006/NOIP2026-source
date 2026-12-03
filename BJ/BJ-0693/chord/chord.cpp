#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b)
{
	if(b==0ll) return a;
	return gcd(b,a%b);
}

long long lcm(long long a,long long b)
{
	return a*b/gcd(a,b);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long p=a-b,ans=1e18+10;
		for(long long i=1;i*i<=p;i++)
		{
			if(p%i!=0) continue;
			long long x=i-(a%i);
			ans=min(ans,lcm(a+x,b+x));
			if(i*i==p) continue;
			x=(p/i)-(a%(p/i));
			ans=min(ans,lcm(a+x,b+x));
		}
		ans=min(ans,lcm(a,b));
		cout<<ans<<"\n";
	}
	return 0;
}
