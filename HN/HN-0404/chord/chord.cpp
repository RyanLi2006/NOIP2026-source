#include<bits/stdc++.h>
using namespace std;
#define int long long
int uid,T;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>uid>>T;
	while(T--)
	{
		int x,y;
		cin>>x>>y;
		if(x==y)
		{
			cout<<x<<"\n";
			continue;
		}
		if(x>y)
			swap(x,y);
		int z=y-x;
		if(z>=x)
		{
			int res=1;
			for(int i=1;i*i<=z;i++)
			{
				if(z%i==0)
				{
					int hg=z/i;
					if(x*i<=z)
						res=i;
					else
						break;
					if(x*hg<=z)
					{
						res=hg;
						break;
					}
				}
			}
			int sum=z/res-x;
			y+=sum;
			cout<<y<<"\n";
		}
		else
		{
			int hg=(y-1)/z+1;
			int sum=hg*z-y;
			x+=sum;y+=sum;
			x/=z;y/=z;
			int ans=x*y*z;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
