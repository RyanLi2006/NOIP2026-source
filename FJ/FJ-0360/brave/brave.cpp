#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node
{
	int a,x;
}s[N];
int b[N],y[N],r[N],t[N],p[N],vis[N];
bool cmp(node c,node y)
{
	return c.a>y.a;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,e;
	cin>>c>>e;
	for(int i=1;i<=e;i++)
	{
		memset(p,0,sizeof(p));
		memset(vis,0,sizeof(vis));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].a;
			p[i]=p[i-1]+s[i].a;
		}
		for(int i=1;i<=n;i++)cin>>s[i].x;
		int dis=s[1].x;
		for(int j=1;j<=q;j++)
		{
			cin>>b[j]>>y[j]>>r[j];
			int k=lower_bound(s+1,s+1+n,r[j])-s-1;
			if(s[k].x>r[j])t[j]=k-1;
			else t[j]=k;
		}
		sort(s+1,s+n+1,cmp);
		for(int j=1;j<=q;j++)
		{
				bool f=0;
				for(int i=1;i<=t[j];i++)
				{
					if(s[i].a<=b[j]&&!vis[i])
					{
						b[j]+=s[i].a;
						vis[i]=1;
					}
					else break;
				}
				cout<<b[j]<<" ";
			cout<<"\n";
		}
	}
	return 0;
}
