#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+10;
struct node
{
	long long a,x;
}gs[maxn];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		bool flg[maxn];
		for(int i=1;i<=n;i++)
		{
			cin>>gs[i].a;
			flg[i]=1;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>gs[i].x;
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			bool tow=1;
			long long sum=b;
			if(y>gs[n].x)
			{
				cout<<b<<" ";
			}
			else
			{
				while(r--)
				{
					if(tow==1)
					{
						y++;
					}
					else
					{
						y--;
					}
					if(sum>=gs[y].a&&flg[y]==1)
					{
						flg[y]=0;
						sum+=gs[y].a;
					}
					else if(flg[y]==1&&sum<gs[y].a)
					{
						flg[y]=1;
						tow=0;
					}
					if(y>gs[n].x)
					{
						break;
					}
				}
				cout<<sum<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
