#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,mx[500005];
long long s[500005];
struct N
{
	int x,y;
}a[500001];
int find(int l,int r,long long x)
{
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].y<=x) l=mid+1;
		else r=mid-1;
	}
	return l-1;
}
int find2(int l,int r,long long x)
{
	while(l<=r)
	{
		int mid=l+r>>1;
		if(a[mid].y>=x) r=mid-1;
		else l=mid+1;
	}
	return r+1;
}
int find3(int l,int r,long long x)
{
	while(l<=r)
	{
		int mid=l+r>>1;
		if(mx[mid]<=x) l=mid+1;
		else r=mid-1;
	}
	return l-1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].x,s[i]=s[i-1]+a[i].x,mx[i]=max(mx[i-1],a[i].x);
			for(int i=1;i<=n;i++) cin>>a[i].y;
			while(q--)
			{
				int y;
				long long x,d;
				cin>>x>>y>>d;
				int r=find(1,n,y+d),l=1;
				while(1)
				{
					int xf=find3(l,r,x);
					if(xf<l) break;
					x+=s[xf]-s[l-1];
					l=xf+1;
				}
				if(q==0) cout<<x;
				else cout<<x<<" ";
			}
			cout<<'\n';
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].x,s[i]=s[i-1]+a[i].x;
			for(int i=1;i<=n;i++) cin>>a[i].y;
			while(q--)
			{
				int y,l=0,r=0,dr=0;
				long long x,d;
				cin>>x>>y>>d;
				for(int i=1;i<=n;i++)
				{
					if(a[i].y>=y){l=i-1;r=i;break;}
				}
				while(d>0&&r>0)
				{
					int z=0;
					while(dr==0&&r<=n&&a[r].x<=x&&d>=a[r].y-y)
					{
						if(c>=10&&c<=12&&x>=30)
						{
							int xf=find(r,n,d+y);
							x+=s[xf]-s[r-1];
							d=0;
							break;
						}
						x+=a[r].x;d-=a[r].y-y;y=a[r].y;
						r++;z=1;
					}
					if(dr==0&&r<=n&&a[r].x>x) dr=1,d-=a[r].y-y,y=a[r].y;
					while(dr==1&&l>=1&&a[l].x<=x&&d>=y-a[l].y)
					{
						if(c>=10&&c<=12&&x>=30)
						{
							int xf=find2(1,l,y-d);
							x+=s[l]-s[xf-1];
							d=0;
							break;
						}
						x+=a[l].x;d-=y-a[l].y;y=a[l].y;
						l--;z=1;
					}
					if(dr==1&&l>=1&&a[l].x>x) dr=0,d-=y-a[l].y,y=a[l].y;
					if(z==0) break;
				}
				if(q==0) cout<<x;
				else cout<<x<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}
