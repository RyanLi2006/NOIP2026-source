#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[100100],x[100100],a1[100100],qzh[100100],r,d,y;
const int INF=2999999999999999999;
int lb(int y)
{
	int l=1,r=n+1,mid;
	while(l<r)
	{
		mid=(l+r)>>1;
		if(y<x[mid])
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[n+1]=INF;
		while(q--)
		{
			int yy;
			cin>>d>>y>>r;
			yy=y;
			int yl=lb(y),yr=lb(y+r)-1;
			bool f=1;
			for(int i=yl;i<=yr;i++)
			{
				r-=x[i]-y;
				y=x[i];
//				cout<<"r:"<<r<<'\n';
//				cout<<d<<' '<<a[i]<<' '<<i<<'\n';
				if(d>=a[i]&&r>=0)
				{
					d+=a[i];
				}
				else
				{
//					cout<<"123";
					f=0;
					break;
				}
			}
			if(!f)
			{
				r-=y-yy+1;
				y=yy-1;
//				cout<<yl<<' '<<r<<'\n';
				if(r>=0)
				{
					for(int i=yl-1;i>0&&r>=0;i--)
					{
						r-=y-x[i];
						y=x[i];
//						cout<<"r:"<<r<<'\n';
//						cout<<d<<' '<<a[i]<<' '<<i<<'\n';
						if(d>=a[i]&&r>=0)
						{
							d+=a[i];
						}
						else
						{
							break;
						}
					}
				}
			}
			cout<<d<<' ';
		}cout<<'\n';
	}
	return 0;
}
