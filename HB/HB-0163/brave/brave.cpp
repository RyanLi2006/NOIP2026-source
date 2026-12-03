#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mx=5e5+5;
struct g{
	int a,x;
	bool ok;
}m[mx];
void run()
{
	ll n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>m[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>m[i].x;
	}
	while(q--)
	{
		int y,r;
		ll b;
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++)
		{
			m[i].ok=1;
		}
		if(y<m[1].x)
		{	
			for(int i=1;i<=n;i++)
			{
				if(b>=m[i].a&&y+r>=m[i].x)
				{
					b+=m[i].a;
				}
				else
				{
					break;
				}
			}
			cout<<b<<" ";
		}
		else
		{
			int dir=1;
			for(int i=1;i<=r;i++)
			{
				y+=dir;	
				int ans=0;bool f=0;
				for(int j=1;j<=n;j++)
				{
					
					if(y==m[j].x&&m[j].ok)
					{
						ans=j;
						f=1;
						break;
					}
				}
				if(f)
				{
					if(b>=m[ans].a)
					{
						m[ans].ok=0;
						b+=m[ans].a;
					}
					else
					{
						dir=-dir;
					}
				}
			}
			cout<<b<<" ";
		}
	}
	cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		run();
	}
}
