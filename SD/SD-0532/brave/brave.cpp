#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,q,n,p;
ll pre[500005],x[500005],a[500005];
bool vis[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+pre[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		ll b,y,r,ch=1,fr;
		for(int i=1,k=0;i<=q;i++)
		{
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			if(x[n]<y)
			{
				cout<<b<<" ";
				continue;
			} 
			for(int j=1;j<=n;j++)
			{
				if(x[j]>y)
				{
					k=j;
					break;
				}
		 	}
			while(1)
			{
				if(r<abs(x[k]-y))
				{
					cout<<b<<" ";
					break;
				}
				else
				{
					r-=abs(x[k]-y);
					if(a[k]<=b)
					{
						if(vis[i]==0)
						{
							b+=a[k];
							vis[k]=1;
						}
						y=x[k];
						k+=ch;
						if(k>n)
						{
							cout<<b<<" ";
							break;
						}
					}
					if(a[k]>b)
					{
						ch*=-1;
						k+=ch;
					}
				}
			} 
		}
		cout<<"\n"; 
	}
	return 0;
}
/*
I love Elysia forever
*/
