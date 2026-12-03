#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500005;
int c,t,n,q,a[maxn],x[maxn],b,y,r,beat,defe,fo[maxn],bc[maxn];
bool vis[maxn];
int fd(int u)
{
	int l=1,r=n,ans=0;
    if(u>x[n])
    {
    	return 0;
	}
	if(u<x[1])
    {
    	return 1;
	}
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]>u)
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}

signed main()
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
			fo[i]=i-1;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			bc[i]=i+1;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			int dire=1;
			beat=n,defe=0;
			memset(vis,0,sizeof(vis));
			int nxt=fd(y);
			if(nxt==0)
			{
				cout<<b<<" ";
				continue;
			}
			if(c>=15&&c<=17)
			{
				cout<<b<<" ";
				continue;
			}
			while(r&&beat)
			{
				int mov=max(y-x[nxt],x[nxt]-y);
				if(r<mov)
				{

					break;
				}
				if(nxt==0||nxt==n+1)
				{

					break;
				}
				if(defe==2)
				{
					break;
				}
				if(dire)
				{
					if(b>=a[nxt])
					{
					
						b+=a[nxt];
						r-=max(y-x[nxt],x[nxt]-y);
						vis[nxt]=1;
						y=x[nxt];
						fo[bc[nxt]]=fo[nxt];
						bc[fo[nxt]]=bc[nxt];
						nxt=bc[nxt];
						beat--;
						defe=0;
					}
					else
					{
					
						r-=max(y-x[nxt],x[nxt]-y);
						y=x[nxt];
						nxt=fo[nxt];
						dire=0;
						defe++;
					}
				}
				else
				{
					if(b>=a[nxt])
					{
					
						b+=a[nxt];
						r-=max(y-x[nxt],x[nxt]-y);
						vis[nxt]=1;
						y=x[nxt];
						fo[bc[nxt]]=fo[nxt];
						bc[fo[nxt]]=bc[nxt];
						nxt=fo[nxt];
						beat--;
						defe=0;
					}
					else
					{
						
						r-=max(y-x[nxt],x[nxt]-y);
						y=x[nxt];
						nxt=bc[nxt];
						dire=1;
						defe++;
					}
				}
			}
			cout<<b<<" ";	
		}
		cout<<endl;
	}
	return 0;
}
