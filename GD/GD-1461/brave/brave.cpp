#include<bits/stdc++.h>
using namespace std;
#define int long long
map<int,int> ma;
struct node
{
	int a,x;
}a[500050];
int st[500050][30],h[500050],xy[500050],bb[500050],yy[500050],rr[500050];
bool cmp(node x,node y) {return x.x<y.x;}
int qu(int l,int r)
{
	int z=(r-l+1);
	return max(st[l][z],st[r-(1<<z)+1][z]);
 } 
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		ma.clear();
		for(int i=1;i<=n;++i) cin>>a[i].a;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i].x;
			xy[i]=a[i].x;
			ma[xy[i]]=a[i].a;
		} 
		sort(a+1,a+n+1,cmp);
		sort(xy+1,xy+n+1);
		for(int i=1;i<=n;++i) 
		{
			st[i][0]=a[i].a;
			h[i]=h[i-1]+a[i].a;
		}
		for(int i=1;(1<<i)<=n;++i)
		{
			for(int j=1;j+(1<<i)-1<=n;++j) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
		for(int i=1;i<=q;++i) cin>>bb[i]>>yy[i]>>rr[i];
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=q;++i)
			{
				int b=bb[i],y=yy[i],r=rr[i];
				while(r)
				{
					int u=upper_bound(xy+1,xy+n+1,y)-xy;
					int L=u,R=n,ans=0;
					while(L<=R)
					{
						int mid=(L+R)>>1;
						if(qu(L,mid)<=b&&abs(xy[mid]-y)<=r) 
						{
							ans=mid;
							L=mid+1;
						}
						else R=mid-1;
					} 
					if(ans==0) break;
					r-=abs(xy[ans+1]-y);
					b+=h[ans]-h[u-1];
					y=ans;
					u=upper_bound(xy+1,xy+n+1,y)-xy-1;
					L=1;
					R=u;
					ans=0;
					if(r==0) break;
					while(L<=R)
					{
						int mid=(L+R)>>1;
						if(qu(mid,R)<=b&&abs(xy[mid]-y)<=r)
						{
							ans=mid;
							R=mid-1;
						}
						else L=mid+1;
					}
					if(ans==0) break;
					r-=abs(xy[ans-1]-y);
					b+=h[u]-h[ans-1];
					y=ans;
				}
				cout<<b<<' ';
			}
		}
		else 
		{
			for(int i=1;i<=q;++i)
			{
				int b=bb[i],y=yy[i],r=rr[i];
				for(int i=1;i<=n;++i) ma[xy[i]]=a[i].a;
				while(r>0)
				{
					while(ma[y]<=b&&r>0)
					{
						++y;
						--r;
						if(ma.count(y)) 
						{
							if(ma[y]>b) break;
							b+=ma[y];
							ma.erase(y);
						}
					}
					--y;
					--r;
					while(ma[y]<=b&&r>0)
					{
						--y;
						--r;
						if(ma.count(y)) 
						{
							if(ma[y]>b) break;
							b+=ma[y];
							ma.erase(y);
						}
					}
					++y;
					--r;
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
