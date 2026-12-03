#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
__int128 lcm(long long a,long long b)
{
	if(a==0||b==0) return (a|b);
	return (__int128)a/__gcd(a,b)*b;
}
__int128 ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		ans=lcm(a,b);
		long long V=a-b;
		for(long long i=1;i*i<=V;i++)
		{
			if(V%i==0)
			{
				long long t;
				{
					t=i;
					long long mol=(long long)lcm(t-a%t,t-b%t);
					ans=min(ans,lcm(a+mol,b+mol));
				}
				if(i!=V/i)
				{
					t=V/i;
					long long mol=(long long)lcm(t-a%t,t-b%t);
					ans=min(ans,lcm(a+mol,b+mol));
				}
			}
		}
		cout<<(long long)ans<<'\n';
	}
	return 0;
}