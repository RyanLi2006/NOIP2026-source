#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ls idx<<1
#define rs idx<<1|1
const int N=5e5+5;
int c,T,n,q;
ll st[2][20][N];
ll a[N],sum[N],pos[N];
ll rmq(int op,int l,int r)
{
	int k=__lg(r-l+1);
	return max(st[op][k][l],st[op][k][r-(1<<k)+1]);
}
int getr(int p,ll val,ll t)
{
	int l=p,r=n+1;
	while(l<r-1)
	{
		int mid=(l+r)>>1;
		if(pos[mid]-pos[p]<=t&&rmq(1,l,mid)<=val-sum[p-1]) l=mid;
		else r=mid;
	}
	return r;
}
int getl(int p,ll val,ll t)
{
	int l=0,r=p;
	while(l<r-1)
	{
		int mid=(l+r)>>1;
		if(pos[p]-pos[mid]<=t&&rmq(0,mid,r)<=val+sum[p]) r=mid;
		else l=mid;
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(int ooo=1;ooo<=T;ooo++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) st[0][0][i]=a[i]+sum[i],st[1][0][i]=a[i]-sum[i-1];
		for(int j=1;j<20;j++)
		{
			for(int i=1;i<=n-(1<<j)+1;i++)
			{
				st[0][j][i]=max(st[0][j-1][i],st[0][j-1][i+(1<<(j-1))]);
				st[1][j][i]=max(st[1][j-1][i],st[1][j-1][i+(1<<(j-1))]);
			}
		}
		
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=1;i<=q;i++)
		{
			ll b,y,t;
			cin>>b>>y>>t;
			int p=lower_bound(pos+1,pos+n+1,y)-pos;
			t-=pos[p]-y;
			t+=pos[p]-pos[p-1];
			int l=p-1,r=p;
			while(t>=pos[r]-pos[l])
			{
				if(a[l]>b&&a[r]>b) break;
				t-=pos[r]-pos[l];
				if(a[r]<=b)
				{
					int r1=getr(r,b,t);
					b+=sum[r1-1]-sum[r-1];
					t-=pos[r1]-pos[r];
					r=r1;
				}
				if(t<pos[r]-pos[l]||r>n) break;
				t-=pos[r]-pos[l];
				if(a[l]<=b)
				{
					int l1=getl(l,b,t);
					b+=sum[l]-sum[l1];
					t-=pos[l]-pos[l1];
					l=l1;
				}
				if(l<=0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
