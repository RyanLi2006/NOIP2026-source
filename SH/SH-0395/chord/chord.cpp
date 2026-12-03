#include <bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int x,int y)
{
	return x/__gcd(x,y)*y;
}
signed main ()
{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,tt;
	cin>>cc>>tt;
	while(tt--)
	{
		int a,b,ans=4e18;
		cin>>a>>b;
		if(a==b) cout<<a<<'\n';
		else
		{
			int t=abs(a-b);
			for(int i=1;i*i<=t;i++)
			{
				if(t%i!=0) continue;
				int x=0;
				if(a%i!=0) x=i-a%i;
				ans=min(ans,lcm(a+x,b+x));
				x=0;
				if(a%(t/i)!=0) x=(t/i)-a%(t/i);
				ans=min(ans,lcm(a+x,b+x));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

