#include<bits/stdc++.h>
#define int long long 
using namespace std;
int tid,T;
const int N=5e5+5;
int n,q,a[N],x[N],b,y,r;
int sum[N];
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((s+t)>>1)
int tr[N<<2];
void build(int s,int t,int p)
{
	if(s==t) return tr[p]=a[s],void();
	build(s,mid,ls);
	build(mid+1,t,rs);
	tr[p]=tr[ls]+tr[rs];
}
int query(int l,int r,int s,int t,int p)
{
	if(l>r) return 0;
	if(l<=s and t<=r) return tr[p];
	int ans=0;
	if(l<=mid) ans=query(l,r,s,mid,ls);
	if(mid+1<=r) ans+=query(l,r,mid+1,t,rs);
	return tr[p];
}
int dn[N];
signed main()
{
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>tid>>T;
	while(T--)
	{
		cin>>n>>q;
		int maxn=0;
		for(int i=1;i<=n;i++) cin>>a[i],maxn=max(maxn,a[i]);
		for(int i=1;i<=n;i++) cin>>x[i];
		build(1,n,1);
		if(tid>=15 and tid<=17)
		{
			int now=0,dmg=0;
			for(int i=1;i<=n;i++)
				sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)
			{
				if(now<a[i])
					dmg+=a[i]-now,now=dmg;
				now+=a[i];
				dn[i]=dmg;
			}
			while(q--)
			{
				cin>>b>>y>>r;
				int R=lower_bound(dn+1,dn+n+1,b)-dn;
				if(dn[R]>b)
					R--;
				if(x[R]-y>r)
				{
					R=lower_bound(x+1,x+n+1,r+y)-x;
					if(x[R]>r+y) R--;
				}
				cout<<sum[R]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--)
		{
			cin>>b>>y>>r;
			int R=upper_bound(x+1,x+n+1,y)-x;
			int L=R-1;
			int lstl=0,lstr=0;
			while(lstl!=L or lstr!=R)
			{
				lstl=L,lstr=R;
				while(R<=n)
				{
					r-=x[R]-y,y=x[R];
					if(b>=a[R])
					{
						if(r<0) break;
						b+=a[R];
						R++;
					}
					else break;
				}
				if(R==n+1)
					break;
				while(L>=1)
				{
					r-=y-x[L],y=x[L];
					if(b>=a[L])
					{
						if(r<0) break;
						b+=a[L];
						L--;
					}
					else break;
				}
				if(L==0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}