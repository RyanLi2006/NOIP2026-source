#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e9+5;
int cc,tt,sum[600005],c[600005],t[600005],n,q,a[600005],x[600005],nxt[600005],pre[600005],valnxt[600005],valpre[600005];
void dfs()
{
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
		c[i]=max(c[i-1],a[i]-sum[i-1]);
	}
	for(int i=2;i<=n;i++)
	{
		t[i]=t[i-1]+x[i]-x[i-1];
	}
	for(int i=1;i<=q;i++)
	{
		int b,y,r;
		cin>>b>>y>>r;
		r-=x[1]-y;
		int ans=upper_bound(c+1,c+1+n,b)-c-1;
		int res=upper_bound(t+1,t+1+n,r)-t-1;
		cout<<min(sum[ans],sum[res])+b<<' ';
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>tt;
	while(tt--)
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
		if(n>2000)
		{
			dfs();
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(j!=n)
				{
					nxt[j]=j+1;
					valnxt[j]=x[j+1]-x[j];
				}
				if(j!=1)
				{
					pre[j]=j-1;
					valpre[j]=x[j]-x[j-1];
				}
			}
			int b,r,y;
			cin>>b>>y>>r;
			int f=1;
			int yy=lower_bound(x+1,x+1+n,y)-x;
			r-=x[yy]-y;
			y=yy;
			int l=0;
			while(r>=0&&y>=1&&y<=n)
			{
				if(b>=a[y])
				{
					l=0;
					b+=a[y];
					nxt[pre[y]]=nxt[y];
					pre[nxt[y]]=pre[y];
					valnxt[pre[y]]=valnxt[y]+valpre[y];
					valpre[nxt[y]]=valnxt[y]+valpre[y];
				}
				else
				{
					if(l==1)
					{
						break;
					}
					l=1;
					if(f==1)
					{
						f=0;
					}
					else
					{
						f=1;
					}
				}
				if(f)
				{
					r-=valnxt[y];
					y=nxt[y];
					
				}
				else
				{
					r-=valpre[y];
					y=pre[y];
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
