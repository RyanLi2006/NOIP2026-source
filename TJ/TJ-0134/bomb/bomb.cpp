#include <bits/stdc++.h>
using namespace std;
const int maxn=200005;
#define int long long
int ww,r,c,t,n,q,a[maxn],b[maxn],nxt[2*maxn],f[maxn],to[2*maxn],w[maxn],id;
void add(int u,int v)
{
	id++;
	to[id]=v;
	nxt[id]=f[u];
	f[u]=id;
	return;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	
	int x,y;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x>>y;
			add(x,y);
			add(y,x);
		}
		if(c>=19&&c<=21)
		{
			int sum=0;
			for(int i=1;i<=q;i++)
			{
				sum=0;
				cin>>ww>>r;
				if(ww>=n)
				{
					cout<<0<<" ";
					continue;
				}
				sum=min(a[ww+1],b[ww+1]);
				int lst=sum;
				for(int i=ww+2;i<=n;i++)
				{
					lst=min(a[i]+lst,b[i]);
					sum+=lst;
				}
				cout<<sum<<" ";
			}
			cout<<endl;
		}
	}	
	return 0;
}
