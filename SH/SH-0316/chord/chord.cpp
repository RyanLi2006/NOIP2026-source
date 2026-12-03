#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;

long long GCD(long long a,long long b)
{
	while(b!=0)
	{
		long long t=a%b;
		a=b;
		b=t;
	}
	return a;
}

long long LCM(long long a,long long b)
{
	return a*b/GCD(a,b);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1e18+5;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		for(int x=0;x<=abs(a-b)-1;++x)
		{
			ans=min(ans,LCM(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}

