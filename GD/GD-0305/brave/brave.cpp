#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int cid,T,n,q,a[N],x[N],top,stk[N];
ll sum[N],vis[N];
struct SGT{
	#define ls p<<1
	#define rs p<<1|1
	#define mid (l+r>>1)
	ll ma[N<<2];
	void push_up(int p){
		ma[p]=max(ma[ls],ma[rs]);
	}
	void upd(int p,int l,int r,int x,ll k)
	{
		if(l==r)return ma[p]=k,void();
		if(x<=mid)upd(ls,l,mid,x,k);
		else upd(rs,mid+1,r,x,k);
		push_up(p);
	}
	int qry(int p,int l,int r,ll x)
	{
		if(ma[p]<=x)return n+1;
		if(l==r)return l;
		if(ma[ls]>x)return qry(ls,l,mid,x);
		return qry(rs,mid+1,r,x);
	}
}tr;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1; i<=n; i++)cin>>x[i];
		if(cid>=15&&cid<=17)for(int i=1; i<=n; i++)tr.upd(1,1,n,i,a[i]-sum[i-1]);
		for(int i=1; i<=q; i++)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			if(cid>=15&&cid<=17)
			{
				int k=tr.qry(1,1,n,b),d=x[n]<=y+r?n+1:upper_bound(x+1,x+n+1,y+r)-x;
				cout<<b+sum[min(k,d)-1]<<' ';
			}
			else
			{
				int k=lower_bound(x+1,x+n+1,y)-x,L=k-1,R=k;
				if(k<=n&&x[k]-y<=r)
				{
					r-=x[k]-y;
					int d=1,s;
					while(r>=0)
					{
						vis[k]=b,stk[++top]=k;
						if(b>=a[k])
						{
							b+=a[k];
							if(d)R++;
							else L--;
						}
						else d^=1;
						if(cid>=10&&cid<=12&&b>=30)
						{
							if(d)
							{
								int t=upper_bound(x+R,x+n+1,x[k]+r)-x-1;
								b+=sum[t]-sum[R-1];
							}
							else
							{
								int t=lower_bound(x+1,x+L+1,x[k]-r)-x;
								b+=sum[L]-sum[t-1];
							}
							break;
						}
						if(d)s=x[R]-x[k],k=R;
						else s=x[k]-x[L],k=L;
						if(k<1||k>n||vis[k]==b)break;
						r-=s;
					}
				}
				cout<<b<<' ';
				while(top)vis[stk[top--]]=0;
			}
		}
		cout<<'\n';
	}
	return 0;
}
