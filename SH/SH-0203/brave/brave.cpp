#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500001],x[500001],r[500001],b[500001],y[500001],nxt[500001],pre[500001],p,dir,d[500001],pp;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
	cin>>c>>T;
	x[0]=-1e18;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			d[i]=d[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		x[n+1]=1e18;
		if(1)
		{
			for(int j=1;j<=q;j++)
			{
				p=upper_bound(x+1,x+n+1,y[j])-x;
				dir=1;
				if(r[j]<x[p]-y[j]||y[j]>x[n])
				{
					cout<<b[j]<<' ';
					continue;
				}
				for(int i=1;i<=n;i++)
				{
					nxt[i]=i+1;
					pre[i]=i-1;
				}
				if(a[p]>b[j])
				{
					dir=-1;
					r[j]-=x[p]-y[j];
				}
				else
				{
					r[j]-=x[p]-y[j];
					b[j]+=a[p];
					nxt[p-1]=p+1;
					pre[p+1]=p-1;
				}
				while(1)
				{
					if(dir==1)
					{
						if(r[j]<x[nxt[p]]-x[p])
						{
							cout<<b[j]<<' ';
							break;
						}
						else
						{
							r[j]-=x[nxt[p]]-x[p];
							p=nxt[p];
							if(a[p]>b[j])
							{
								dir=-1;
								if(b[j]<a[pre[p]])
								{
									cout<<b[j]<<' ';
									break;
								}
							}
							else
							{
								b[j]+=a[p];
								nxt[pre[p]]=nxt[p];
								pre[nxt[p]]=pre[p];
							}
						}				
					}
					else
					{
						if(r[j]<x[p]-x[pre[p]])
						{
							cout<<b[j]<<' ';
							break;
						}
						else
						{
							r[j]-=x[p]-x[pre[p]];
							p=pre[p];
							if(a[p]>b[j])
							{
								dir=1;
								if(b[j]<a[nxt[p]])
								{
									cout<<b[j]<<' ';
									break;
								}
							}
							else
							{
								b[j]+=a[p];
								nxt[pre[p]]=nxt[p];
								pre[nxt[p]]=pre[p];
							}
						}
					}
					if(p<=0||p>=n)
					{
						cout<<b[j]<<' ';
						break;
					}
				}
			}
			cout<<'\n';
		}
	}
    return 0;
}

