#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
const int N=2005,M=2e5+5;
int c,t,n,q,vis[N],w[M],x[M],d[M],s[M];
struct node
{
	int x,w,l,r; 
}a[N],b[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=9)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>b[i].w;
			for(int i=1;i<=n;i++) cin>>b[i].x;
			for(int i=1;i<=n;i++) b[i].l=i-1,b[i].r=i+1;
			while(q--)
			{
				for(int i=1;i<=n;i++) a[i]=b[i],vis[i]=0;
				int np,nx,nt=0,bo=0,T;
				cin>>np>>nx>>T;
				if(a[n].x<nx)
				{
					if(q) cout<<np<<' ';
					else cout<<np;
					continue;
				}
				for(int i=1;i<=n;i++) 
				{
					if(a[i].x>nx)
					{
						nt=a[i].x-nx;
						nx=i;
						break;
					}
				}
				while(nt<=T)
				{
					if(nx==0||nx==n+1) break;
					if(np>=a[nx].w)
					{
						np+=a[nx].w;
						if(bo==0)
						{
							nt+=a[a[nx].r].x-a[nx].x;
							a[a[nx].l].r=a[nx].r;
							a[a[nx].r].l=a[nx].l;
							nx=a[nx].r;
						}
						else
						{
							nt+=a[nx].x-a[a[nx].l].x;
							a[a[nx].l].r=a[nx].r;
							a[a[nx].r].l=a[nx].l;
							nx=a[nx].l;
						}
					}
					else
					{
						vis[nx]++;
						if(vis[nx]==2) break;
						if(bo==0)
						{
							nt+=a[nx].x-a[a[nx].l].x;
							nx=a[nx].l;
						}
						else
						{
							nt+=a[a[nx].r].x-a[nx].x;
							nx=a[nx].r;
						}
						bo^=1;
					}
				}
				if(q) cout<<np<<' ';
				else cout<<np;
			}
			cout<<endl;
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>w[i];
				s[i]=s[i-1]+w[i];
				if(d[i-1]+s[i-1]>=w[i]) d[i]=d[i-1];
				else d[i]=w[i]-s[i-1];
			}
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--)
			{
				int np,nx,T;
				cin>>np>>nx>>T;
				int now1,now2,now;
				if(x[n]-nx<=T) now1=n;
				else now1=upper_bound(x+1,x+1+n,T+nx)-x-1;
				if(np>=d[n]) now2=n;
				else now2=upper_bound(d+1,d+1+n,np)-d-1;
				now=min(now1,now2);
				if(q) cout<<s[now]+np<<' ';
				else cout<<s[now]+np;
			}
			cout<<endl;
		}
	}
	return 0;
}
