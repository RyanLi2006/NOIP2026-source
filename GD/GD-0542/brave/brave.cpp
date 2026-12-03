#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,y,e,x[500005],lft,rgh;
long long b,r,a[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int ll=1;ll<=t;ll++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int sy=1;sy<=q;sy++)
		{
			e=1;
			cin>>b>>y>>r;
			int p=upper_bound(x+1,x+n+1,y)-x;
			if(r<x[p]-y||p==n+1||(a[p-1]>b&&a[p]>b))
			{
				cout<<b<<" ";
				continue;
			}
			r+=y-x[p];
			if(b>=a[p])
			{
				b+=a[p];
			}
			else
			{
				e=0;
			}
			if(c>=15&&c<=17)
			{
				for(int i=2;i<=n;i++)
				{
					if(e==0||r<x[i]-x[i-1])break;
					else if(b>=a[i])
					{
						b+=a[i];
						r+=x[i-1]-x[i];
					}
					else e=0;
				}
				cout<<b<<" ";
				continue;
			}
			rgh=lft=p;
			while(r>0)
			{
				if(e==1)
				{
					if(p==n||r<x[p+1]-x[p])break;
					rgh=p+1;
					r+=x[p]-x[p+1];
					if(b>=a[p+1])
					{
						b+=a[p+1];
						p++;
					}
					else
					{
						e=0;
						p=lft;
						r+=x[lft]-x[rgh];
					}
				}
				else 
				{
					if(p==1||r<x[p]-x[p-1])break;
					lft=p-1;
					r+=x[p-1]-x[p];
					if(b>=a[p-1])
					{
						b+=a[p-1];
						p--;
					}
					else
					{
						e=1;
						p=rgh;
						r+=x[lft]-x[rgh];
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
