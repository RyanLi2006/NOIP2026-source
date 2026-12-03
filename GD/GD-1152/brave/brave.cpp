#include <iostream>
#include <algorithm>
using namespace std;
long long c,T,n,q,a[500001],x[500001];
long long sum[500001],ans[600001],dis[600001];
struct query
{
	long long now,t,id;
}qry[600001];
bool cmp(query a,query b)
{
	if(a.now==b.now) return a.t<b.t;
	return a.now<b.now;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		x[0]=-1e9;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				long long pos;
				cin>>qry[i].now>>pos>>qry[i].t;
				qry[i].t-=x[1]-pos;
				qry[i].id=i;
				ans[i]=qry[i].now;
			}
			for(int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
			}
			sort(qry+1,qry+q+1,cmp);
			int j=1;
			for(int i=1;i<=n;i++)
			{
				while(j<=q&&qry[j].now<a[i]-sum[i-1])
				{
					dis[j]=x[i-1];
					j++;
				}
			}
			while(j<=q)
			{
				dis[j]=x[n];
				j++;
			}
			for(int i=1;i<=q;i++)
			{
				dis[i]=min(dis[i],qry[i].t+x[1]);
				ans[qry[i].id]=sum[upper_bound(x+1,x+n+1,dis[i])-x-1]+qry[i].now;
			}
			for(int i=1;i<=q;i++)
			{
				cout<<ans[i]<<" \n"[i==q];
			}
			continue;
		}
		while(q--)
		{
			long long now,pos,t;
			cin>>now>>pos>>t;
			long long r=lower_bound(x+1,x+n+1,pos)-x,l=r-1,d=1;
			while(t>0)
			{
				long long pl=l,pr=r;
				if(d==1)
				{
					if(r==n+1) break;
					if(a[r]<=now)
					{
						if(x[r]-pos>t)
						{
							t=0;
							break;
						}
						else
						{
							now+=a[r];
							t-=x[r]-pos;
							pos=x[r];
							r++;
						}
					}
					else
					{
						if(x[r]-pos>t)
						{
							t=0;
							break;
						}
						else
						{
							t-=x[r]-pos;
							pos=x[r];
						}
						d=0;
					}
				}
				else
				{
					if(l==0) break;
					if(a[l]<=now)
					{
						if(pos-x[l]>t)
						{
							t=0;
							break;
						}
						else
						{
							now+=a[l];
							t-=pos-x[l];
							pos=x[l];
							l--;
						}
					}
					else
					{
						if(pos-x[l]>t)
						{
							t=0;
							break;
						}
						else
						{
							t-=pos-x[l];
							pos=x[l];
						}
						d=1;
					}
				}
				if(l==pl&&r==pr&&a[l]>now&&a[r]>now) break;
			}
			cout<<now<<(q==0?"\n":" ");
		}
	}
	return 0;
}
