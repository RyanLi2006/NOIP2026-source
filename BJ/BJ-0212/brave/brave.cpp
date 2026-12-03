#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,x[N],a[N],b,y,rr,n,l,r,mid,L,R,anss,preb,q,tr[N],sum[N];
bool dir,flg,alr;//0=r,1=l
int lb(int xx)
{
	return (xx&(-xx));
}
int ask(int xx)
{
	int sans=-1e17;
	for(int i=xx;i;i-=lb(i))sans=max(sans,tr[i]);
	return sans;
}
void upd(int xx,int va)
{
	for(int i=xx;i<=n;i+=lb(i))tr[i]=max(tr[i],va);
}
void Force()
{
	anss=0,l=1,r=n;
	while(l<=r)
	{
		mid=l+r>>1;
		if(x[mid]<y)anss=mid,l=mid+1;
		else r=mid-1;
	}
	L=anss,R=anss+1,dir=0,alr=0;
  	while(1)
	{
		preb=b;
		if(!dir)
		{
			flg=0;
			while(1)
			{
				if(R>n)
				{
					flg=1;
					break;
				}
				if(x[R]-y>rr)
				{
					flg=1;
					break;
				}
				else
				{
					if(a[R]>b)
					{
						if(b==preb&&alr)
						{
							flg=1;
							break;
						}
						else
						{
							alr=1,rr-=(x[R]-y);
							y=x[R];
							break;
						}
					}
					else
					{
						rr-=(x[R]-y);
						y=x[R],b+=a[R];
						R++;
					}
				}
			}
			if(flg)break;
			else dir=1;
		}
		else
		{
			flg=0;
			while(1)
			{
				if(!L)
				{
					flg=1;
					break;
				}
				if(y-x[L]>rr)
				{
					flg=1;
					break;
				}
				else
				{
					if(a[L]>b)
					{
						if(b==preb&&alr)
						{
							flg=1;
							break;
						}
						else
						{
							alr=1,rr-=(y-x[L]);
							y=x[L];
							break;
						}
					}
					else
					{
						rr-=(y-x[L]);
						y=x[L],b+=a[L];
						L--;
					}
				}
			}
			if(flg)break;
			else dir=0;
		}
	}
	cout<<b<<' ';
};
void Sol()
{
	l=1,r=n,anss=b;
	while(l<=r)
	{
		mid=l+r>>1;
		if(x[mid]-y<=rr&&ask(mid)<=b)anss=b+sum[mid],l=mid+1;
		else r=mid-1;
	}
	cout<<anss<<' ';
}
void sol()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>x[i],tr[i]=-1e17;
	}
	for(int i=1;i<=n;i++)
	{
		upd(i,a[i]-sum[i-1]);
		sum[i]=sum[i-1]+a[i];
	}
	while(q--)
	{
		cin>>b>>y>>rr;
		if(c>=15&&c<=17)Sol();
		else Force();
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)sol();
	return 0;
}
