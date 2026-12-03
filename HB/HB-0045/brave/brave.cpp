#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define lb(x) (x&(-x))
using namespace std;
const int maxn=5e5+5;
ll n,q,st1[21][maxn],st2[21][maxn],a[maxn],sum[maxn],x[maxn],lg2[maxn];
ll findmax1(int l,int r)
{
	int k=lg2[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
ll findmax2(int l,int r)
{
	int k=lg2[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
void solve()
{
	cin>>n>>q;
	st1[0][0]=st1[0][n+1]=st2[0][0]=st2[0][n+1]=1e18,x[0]=-1e18,x[n+1]=1e18,a[0]=a[n+1]=sum[0]=sum[n+1]=1e16;
	rep(i,1,n)cin>>a[i],sum[i]=sum[i-1]+a[i];
	rep(i,1,n)cin>>x[i];
	rep(i,1,n)st1[0][i]=sum[i]-sum[i-1]*2,st2[0][i]=sum[i]*2-sum[i-1];
	rep(j,1,20)rep(i,0,n-(1<<j)+2)st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]),st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
	while(q--)
	{
		ll nowt=0,xa,nowx,allt;
		cin>>xa>>nowx>>allt;
		ll xx=lower_bound(x,x+n+2,nowx)-x-1;
		allt+=nowx-x[xx];
		ll l=xx,r=xx+1,op=1,lstl=-1,lstr=-1;
		while(1)
		{
			if(l==lstl&&r==lstr)break;
			if(op==1)
			{
				lstr=r;
				ll xl=r,xr=n+1,pos;
				while(xl<=xr)
				{
					ll mid=(xl+xr)>>1;
					if(findmax1(r,mid)>xa-sum[l])pos=mid,xr=mid-1;
					else xl=mid+1;
				}
				if(nowt+x[pos]-x[l]>allt)
				{
					ll whx=x[l]+allt-nowt;
					whx=upper_bound(x,x+n+2,whx)-x-1;
					r=max(r,whx+1);
					break;
				}
				r=pos,nowt+=x[r]-x[l];
			}
			else
			{
				lstl=l;
				ll xl=0,xr=l,pos;
				while(xl<=xr)
				{
					ll mid=(xl+xr)>>1;
					if(findmax2(mid,l)>xa+sum[r-1])pos=mid,xl=mid+1;
					else xr=mid-1;
				}
				if(nowt+x[r]-x[pos]>allt)
				{
					ll whx=x[r]-allt+nowt;
					whx=lower_bound(x,x+n+2,whx)-x;
					l=min(l,whx-1);
					break;
				}
				l=pos,nowt+=x[r]-x[l];
			}
			op^=1;
		}
		cout<<xa+sum[r-1]-sum[l];
		if(q)cout<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	rep(i,2,5e5)lg2[i]=lg2[i>>1]+1;
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
