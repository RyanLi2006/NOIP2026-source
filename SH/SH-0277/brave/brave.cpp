#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],vis[500005];
long long r,b,lb,x[500005],y;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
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
		memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;lb=b;
			int fx=1;
			long long df=0;
			int now=lower_bound(x+1,x+1+n,y)-x;
			if(now>n||now<=0) 
			{
				cout<<b<<" ";continue;
			}
			r-=(x[now]-y);y=x[now];
			while(1)
			{
				if(r<0) break;
				if(b>=a[now]&&vis[now]==0) 
				{
				df=0;
				b+=a[now];	vis[now]=1;
				if(fx==1&&now==n) break;
				if(fx==-1&&now==1) break;
				}
				else
				{
					fx=-1;df++;
					if(df>=2) break;
				}
				now+=fx;
				r-=abs(x[now]-y);y=x[now];
			}
			cout<<max(lb,b)<<" ";
		}
		cout<<endl;
	}
	return 0;
 } 
