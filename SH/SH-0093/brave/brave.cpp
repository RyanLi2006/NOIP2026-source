#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll a[500005];
ll x[500005];
ll b,y,r;
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--)
	{
		cin>>b>>y>>r;
		ll right=upper_bound(x+1,x+n+1,y)-x;
		ll left=right-1;
		bool op=true,then=true;
		while(true)
		{
			if(op)
			{
				if(right>n)break;
				r-=x[right]-y;
				if(r<0)break;
				y=x[right];
				if(b>=a[right])
				{
					b+=a[right++];
					then=true;
				}
				else
				{
					if(then)
					{
						op=false;
						then=false;
					}
					else
					{
						break;
					}
				}
			}
			else
			{
				if(left<1)break;
				r-=y-x[left];
				if(r<0)break;
				y=x[left];
				if(b>=a[left])
				{
					b+=a[left--];
					then=true;
				}
				else
				{
					if(then)
					{
						op=true;
						then=false;
					}
					else
					{
						break;
					}
				}
			}
		}
		cout<<b<<(q?" ":"");
	}
	cout<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
/*
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll a[500005];
ll x[500005];
ll lo[500005];
ll sum[500005];
ll zrm[500005][20];
ll frm[500005][20];
ll b,y,r;
bool zcheck(ll le,ll re)
{
	if(x[re]-x[le]>r)return false;
	ll l=re-le;
	ll m=lo[l];
	ll maxl=max(zrm[le][m],zrm[re-(1<<m)][m]);
	return b>=maxl;
}
bool fcheck(ll le,ll re)
{
	if(x[re]-x[le]>r)return false;
	ll l=re-le;
	ll m=lo[l];
	ll maxl=max(frm[le][m],frm[re-(1<<m)][m]);
	return b>=maxl;
}
void solve()
{
	cin>>n>>q;
	ll m=lo[n];
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=1;i<n;i++)
	{
		zrm[i][0]=max(0ll,a[i+1]-a[i]);
		frm[i][0]=max(0ll,a[i]-a[i+1]);
	}
	for(int j=1;j<=m;j++)
	{
		for(int i=1;i+(1<<j)-1<n;i++)
		{
			zrm[i][j]=max(zrm[i][j-1],zrm[i+(1<<(j-1))][j-1]);
			frm[i][j]=max(frm[i][j-1],frm[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--)
	{
		cin>>b>>y>>r;
		ll right=upper_bound(x+1,x+n+1,y)-x;
		ll left=right-1;
		bool op=true,then=true;
		while(true)
		{
			if(op)
			{
				if(right>n)break;
				r-=x[right]-y;
				if(r<0)break;
				y=x[right];
				if(b>=a[right])
				{
					b+=a[right++];
					then=true;
				}
				else
				{
					if(then)
					{
						op=false;
						then=false;
					}
					else
					{
						break;
					}
					continue;
				}
				if(right>n)break;
				ll le=right,re=n,result=right-1;
				while(le<=re)
				{
					ll mid=(le+re)/2;
					if(zcheck(right-1,mid))
					{
						result=mid;
						le=mid+1;
					}
					else
					{
						re=mid-1;
					}
				}
				if(result==right-1)
				{
					op=false;
					then=false;
				}
				r-=x[result]-y;
				if(r<0)break;
				y=x[result];
				b+=sum[result]-sum[right-1];
				right=result+1;
			}
			else
			{
				if(left<1)break;
				r-=y-x[left];
				if(r<0)break;
				y=x[left];
				if(b>=a[left])
				{
					b+=a[left--];
					then=true;
				}
				else
				{
					if(then)
					{
						op=true;
						then=false;
					}
					else
					{
						break;
					}
					continue;
				}
				if(left<1)break;
				ll le=1,re=left,result=left+1;
				while(le<=re)
				{
					ll mid=(le+re)/2;
					if(fcheck(mid,left+1))
					{
						result=mid;
						re=mid-1;
					}
					else
					{
						le=mid+1;
					}
				}
				if(result==left+1)
				{
					op=true;
					then=false;
				}
				r-=y-x[result];
				if(r<0)break;
				y=x[result];
				b+=sum[left]-sum[result-1];
				left=result-1;
			}
		}
		cout<<b<<(q?" ":"");
	}
	cout<<"\n";
}
void init()
{
	for(int i=2;i<=5e5;i++)
	{
		lo[i]=lo[i/2]+1;
	}
} 
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
*/ 
