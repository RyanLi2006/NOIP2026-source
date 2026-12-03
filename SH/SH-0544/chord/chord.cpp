#include<bits/stdc++.h>
#define int long long
using namespace std; 
const int N=1e6+10;
inline int gcd(int x,int y)
{
	return __gcd(x,y);
}
inline int lcm(int x,int y)
{
	return x/gcd(x,y)*y;
}
namespace naive
{
	int calc(int x,int y)
	{
		int l=lcm(x,y);
		int ans=l;
		for(int k=1;k<=l;k++)
		{
			ans=min(ans,lcm(x+k,y+k)); 
		}
		return ans;
	}
}
namespace fast
{
	int calc(int x,int y)
	{
		int d=abs(x-y),ans=lcm(x,y);
		for(int i=1;i*i<=d;i++)
		{
			if(d%i!=0) continue;
			if(x%i==y%i)
			{
				int r=i-x%i;
				ans=min(ans,(x+r)/i*(y+r));
			}
			int j=d/i;
			if(x%j==y%j)
			{
				int r=j-x%j;
				ans=min(ans,(x+r)/j*(y+r));
			}
		}
		return ans;
	}
}
signed main()
{
	#ifndef ONLINE_JUDGE
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(lcm(a,b)<=1e6) cout<<naive::calc(a,b)<<"\n";
		else cout<<fast::calc(a,b)<<"\n";
	}
	return 0;
}
