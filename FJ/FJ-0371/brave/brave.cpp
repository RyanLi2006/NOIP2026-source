#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
long long n,q;
struct shuju{
	int a;
	int x;
	bool lif;
}mw[500005];
ll b[500005],y[500005],r[500005];
bool cmp(shuju m,shuju n)
{
	return m.x<n.x;
}
int chazhao(int y)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=l+(r-l)/2;
		if(mw[mid].x>y)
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
long long solve(ll b1,ll y1,ll r1,int begin,bool flag)
{
	if(flag==1){
		if(y1>mw[n].x)return b1;
		if(y1<mw[1].x)
		{
			if(mw[1].a>b1)return b1;
			else
			{
				for(int i=1;i<=n;i++)
				{
					r1-=(mw[i].x-y1);
					if(r1<0)
					{
						return b1;
					}
					else
					{
						y1=mw[i].x;
						if(b1>=mw[i].a)
						{
							b1+=mw[i].a;
						}
						else 
						{
							return b1;
						}
					}
				}
			}
		}
		for(int i=begin;i<=n;i++)
		{
			if(mw[i].lif)
			{
				r1-=(mw[i].x-y1);
				if(r1<0)
				{
					return b1;
				}
				else
				{
					y1=mw[i].x;
					if(mw[i].a>b1)
					{
						return solve(b1,y1,r1,begin-1,0);
					}
					else
					{
						b1+=mw[i].a;
						mw[i].lif=0;
					}
				}
			}
			else continue;
		}
		return b1;
	}
	else
	{
		if(b1<mw[begin].a)return b1;
		for(int i=begin;i>=1;i--)
		{
			if(mw[i].lif)
			{
				r1-=(y1-mw[i].x);
				if(r1<0)
				{
					return b1;
				}
				else
				{
					y1=mw[i].x;
					if(mw[i].a>b1)
					{
						return solve(b1,y1,r1,begin+1,1);
					}
					else
					{
						b1+=mw[i].a;
						mw[i].lif=0;
					}
				}
			}
			else
			{
				continue;
			}
		}
		return b1;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==18||c==19)
	{
		while(t--)
		{
			long long ans[200005];
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>mw[i].a;
			}
			for(int i=1;i<=n;i++)
			{
				cin>>mw[i].x;
			}
			sort(mw+1,mw+n+1,cmp);
			int begin;
			for(int i=1;i<=q;i++)
			{
				cin>>b[i]>>y[i]>>r[i];
				if(i==1)begin=chazhao(y[i]);
				for(int j=1;j<=n;j++)
				{
					mw[j].lif=1;
				}
				ans[i]=solve(b[i],y[i],r[i],begin,1);
			}
			for(int i=1;i<=q;i++)
			{
				cout<<ans[i]<<" ";
			}
			cout<<"\n";
		}
	}
	else
	{
		while(t--)
		{
			long long ans[500005];
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>mw[i].a;
			}
			for(int i=1;i<=n;i++)
			{
				cin>>mw[i].x;
			}
			sort(mw+1,mw+n+1,cmp);
			for(int i=1;i<=q;i++)
			{
				cin>>b[i]>>y[i]>>r[i];
				for(int j=1;j<=n;j++)
				{
					mw[j].lif=1;
				}
				int begin=chazhao(y[i]);
				ans[i]=solve(b[i],y[i],r[i],begin,1);
			}
			for(int i=1;i<=q;i++)
			{
				cout<<ans[i]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
} 
