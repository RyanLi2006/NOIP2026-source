#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500010],x[500010];
bool vis[500010];
int cnt[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
				cnt[i]=0;
			}
			long long b,y;
			long long r;
			cin>>b>>y>>r;
			int f=1;
			while(r>0)
			{
				if(f==1)
				{
					int x2=lower_bound(x+1,x+1+n,y)-x;
					if(x[x2]==y)
					{
						x2++;
					}
					while(x2<=n&&vis[x2]==1)
					{
						x2++;
					}
					if(x2>n)
					{
						break;
					}
					if(r>=abs(x[x2]-y))
					{
						r-=abs(x[x2]-y);
						y=x[x2];
						if(a[x2]<=b)
						{
							vis[x2]=1;
							b+=a[x2];
						}
						else
						{
							cnt[x2]++;
							if(cnt[x2]>=2)
							{
								break;
							}
							f=-1;
						}
					}
					else
					{
						break;
					}
				}
				else
				{
					int x2=lower_bound(x+1,x+1+n,y)-x;
					x2--;
					while(x2>=1&&vis[x2]==1)
					{
						x2--;
					}
					if(x2<1)
					{
						break;
					}
					if(r>=abs(x[x2]-y))
					{
						r-=abs(x[x2]-y);
						y=x[x2];
						if(a[x2]<=b)
						{
							vis[x2]=1;
							b+=a[x2];
						}
						else
						{
							cnt[x2]++;
							if(cnt[x2]>=2)
							{
								break;
							}
							f=1;
						}
					}
					else
					{
						
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
