#include <bits/stdc++.h>
using namespace std;
int n,q,t;
bool vis[500005];
struct muowu
{
	int a,w;
} a[500005];
bool cmp(muowu a, muowu b)
{
	return a.w<b.w;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c;
	cin>>c;
	cin>>t;
	while (t--)
	{
		cin>>n>>q;
		for (int i=1; i<=n; i++)
		{
			cin>>a[i].a;
		}
		for(int i=1;i <=n; i++)
		{
			cin>>a[i].w;
		}
		sort(a+1,a+n+1,cmp);
		for (int kk=1; kk<=q; kk++)
		{
			memset(vis,0,sizeof(vis));
			int b,y,r,gs,cx=1;
			cin>>b>>y>>r;
			a[n+1].w=0x7f7f7f7f7f7f7f7f;
	 		for (int i=1; i<=n+1; i++)
			{
				if (a[i].w>y)
				{
					gs=i;
					//cout<<gs;
					break;
				}
			}
			if (gs==n+1)
			{
				cout<<b<<" ";
				continue;
			}
			if (r-(a[gs].w-y)>=0)
			{
				r-=(a[gs].w-y);
				if (b>=a[gs].a)
				{
					b+=a[gs].a;
					vis[gs]=1;
				}
				else
				{
					cx=0;
				}
			}
			else
			{
				cout<<b<<" ";
				continue;
			}
			y=gs;
			while(1)
			{
				if (cx==1)
				{
					for (int i=y+1; i<=n+1; i++)
					{
						if (!vis[i])
						{
							gs=i;
							break;
						}
					}
					if (gs==n+1)
					{
						cout<<b<<" ";
						break;
					}
					if (r-(a[gs].w-a[y].w)>=0)
					{
						r-=(a[gs].w-a[y].w);
						if (b>=a[gs].a)
						{
							b+=a[gs].a;
							vis[gs]=1;
						}
						else
						{
							cx=0;
						}
						y=gs;
					}
					else
					{
						cout<<b<<" ";
						break;
					}
				}
				else
				{
					for (int i=y-1; i>=0; i--)
					{
						if (!vis[i])
						{
							gs=i;
							break;
						}
					}
					if (gs==0)
					{
						cout<<b<<" ";
						break;
					}
					if (r-(a[y].w-a[gs].w)>=0)
					{
						r-=(a[y].w-a[gs].w);
						if (b>=a[gs].a)
						{
							b+=a[gs].a;
							vis[gs]=1;
						}
						else
						{
							cx=1;
						}
						y=gs;
					}
					else
					{
						cout<<b<<" ";
						break;
					}
				}
			}
		}
		cout<<'\n';
	}
}
/*
0 2
5 2
1 1 1 1 1 
1 2 3 4 5
1 0 2
1 6 100
*/
