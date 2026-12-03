//SN-0029 zhouyiran gxyz
#include<bits/stdc++.h>
#define int long long
using namespace std;
int C, T, a, b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a, b);
		int c=b-a;
		if(c==0)
		{
			cout<<a<<"\n";
			continue;
		}
		int ans=1e18;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i) continue;
			int lca=i;
			int x=ceil(a*1.0/lca), y=ceil(b*1.0/lca);
			if(__gcd(x, y)!=1)
			{
				if(x<y) y++;
				else x++;
			}
			ans=min(ans, x*y*lca);
			lca=c/i;
			x=ceil(a*1.0/lca), y=ceil(b*1.0/lca);
			if(__gcd(x, y)!=1)
			{
				if(x<y) y++;
				else x++;
			}
			ans=min(ans, x*y*lca);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
