#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,T,n,q,a[N],x[N],f[N],g[N],pre[N],b,pos,ti;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				pre[i]=pre[i-1]+a[i];
				f[i]=a[i]-pre[i-1];
				g[i]=max(g[i-1],f[i]); 
			}
			while(q--)
			{
				cin>>b>>pos>>ti;
				int l=0,r=n,mid;
				while(l<r)
				{
					mid=(l+r+1)/2;
					if(b>=g[mid])
						l=mid;
					else
						r=mid-1;
				}
				int maxn=l;
				l=0,r=n;
				x[0]=pos;
				while(l<r)
				{
					mid=(l+r+1)/2;
					if(pos+ti>=x[mid])
						l=mid;
					else
						r=mid-1;
				}
				maxn=min(maxn,l);
				cout<<b+pre[maxn]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--)
		{
			cin>>b>>pos>>ti;
			int now=lower_bound(x+1,x+1+n,pos)-x;
			int l=now-1,r=now,cx=1;
			a[0]=1e18;
			a[n+1]=1e18;
			while(1)
			{
				if(cx==1)
				{
					int dis=x[r]-pos;
					if(r==n+1)
						break;
					if(dis>ti)
						break;
					ti-=dis;
					pos=x[r];
					if(b>=a[r])
					{
						b+=a[r];
						r++;
					}
					else
						cx=-1;
				}
				else
				{
					int dis=pos-x[l];
					if(l==0)
						break;
					if(dis>ti)
						break;
					ti-=dis;
					pos=x[l];
					if(b>=a[l])
					{
						b+=a[l];
						l--;
					}
					else
						cx=1;
				}
				if(a[l]>b&&a[r]>b)
					break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
