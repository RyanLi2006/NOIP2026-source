#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		long long maxx=max(a,b);
		long long minn=min(a,b);
		if(maxx-minn==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(maxx%minn==0)
		{
			cout<<maxx<<"\n";
			continue;
		}
		bool flag=true;
		if(a>=1e7&&b>=1e7)
		{
			ll ans=2e18;
			for(int i=0;i<=maxx-minn;i++)
			{
				ll x=minn+i;
				ll y=maxx+i;
				ans=min(ans,x*(y/(__gcd(x,y))));
				if(y%x==0)
				{
					cout<<y<<"\n";
					flag=false;
					break;
				}
			}
			if(flag)
				cout<<ans<<"\n";
		}
		else
		{
			for(int i=0;i<=maxx-minn;i++)
			{
				ll x=minn+i;
				ll y=maxx+i;
				if(y%x==0)
				{
					cout<<y<<"\n";
					flag=false;
					break;
				}
			}
			if(flag)
				cout<<a*b<<"\n";
		}
	}
	return 0;
} 
