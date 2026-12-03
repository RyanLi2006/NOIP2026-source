#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500010],x[500010],b,y,t,l,r,pre[500010],L,R,f,np[500010],ns[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while (T--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;++i)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			if (a[i]<a[i-1]*2) ns[i]=ns[i-1];
			else ns[i]=i;
		}
		for (int i=n;i>=1;--i)
		{
			if (a[i]<a[i+1]*2) np[i]=np[i+1];
			else np[i]=i;
		}
		for (int i=1;i<=n;++i)
		{
			cin>>x[i];
		}
		while (q--)
		{
			cin>>b>>y>>t;
			if (y<=x[1])
			{
				l=0;r=n+1;
				while (l+1!=r)
				{
					int mid=l+r>>1;
					if (x[mid]-y<=t) l=mid;
					else r=mid;
				}
				cout<<pre[l]<<'\n';
				continue;
			}
			l=0;r=n+1;
			while (l+1!=r)
			{
				int mid=l+r>>1;
				if (x[mid]<=y) l=mid;
				else r=mid;
			}
			if (a[r]>b) f=1,t-=2*abs(x[r]-y);
			else f=0;
			if (t<=0)
			{
				cout<<b<<' ';continue;
			}
			while (1)
			{
//				cout<<l<<' '<<r<<' '<<y<<' '<<b<<' '<<t<<'\n';
				if (f)
				{
					if (b<a[l]) break;
					while (1)
					{
//						cout<<l<<' '<<r<<' '<<y<<' '<<b<<' '<<t<<'\n';
						if (l==0 || t<abs(x[l]-y))
						{
							f=2;break;
						}
						if (b<a[l]) break;
						if (t<abs(x[ns[l]]-y))
						{
							R=l;L=ns[l];
							while (L+1!=R)
							{
//								cout<<L<<' '<<R<<'\n';
								int mid=L+R>>1;
								if (t>=abs(x[mid]-y)) R=mid;
								else L=mid;
							}
							b+=pre[l]-pre[R-1];
							f=2;break;
						}
						t-=abs(x[ns[l]]-y);
						b+=pre[l]-pre[ns[l]-1];
						y=x[ns[l]];
						l=ns[l]-1;
					}
				}
				else
				{
					if (b<a[r]) break;
					while (1)
					{
//						cout<<l<<' '<<r<<' '<<y<<' '<<b<<' '<<t<<'\n';
						if (r==n+1 || t<abs(x[r]-y))
						{
							f=2;break;
						}
						if (b<a[r]) break;
						if (t<abs(x[np[r]]-y))
						{
							L=r;R=np[r];
							while (L+1!=R)
							{
								int mid=L+R>>1;
								if (t>=abs(x[mid]-y)) L=mid;
								else R=mid;
							}
							b+=pre[L]-pre[r-1];
							f=2;break;
						}
						t-=abs(x[np[r]]-y);
						b+=pre[np[r]]-pre[r-1];
						y=x[np[r]];
						r=np[r]+1;
					}
				}
				if (f==2) break;
				f^=1;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
on many years ago
bird fly on the sky
house run on the land
I enjoy,I recoad
I hope it's true
But I only see the thing change
And cry for false
*/
