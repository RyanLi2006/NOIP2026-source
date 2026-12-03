#include<bits/stdc++.h>
using namespace std;
#define int long long
#define lx (x<<1)
#define rx ((x<<1)|1)
#define endl '\n'
/*====================*/
const int N=5e5+10;
const int M=N<<2;
/*====================*/
int n,q;
int sum[N];
int a[N],p[N];
/*====================*/
int valL[M],valR[M],L[M],R[M];
void update(int x)
{
	valL[x]=max(valL[lx],valL[rx]-(sum[R[lx]]-sum[L[lx]-1]));
	valR[x]=max(valR[rx],valR[lx]-(sum[R[rx]]-sum[L[rx]-1]));
}
void build(int x,int l,int r)
{
	L[x]=l,R[x]=r;
	if(l==r)
	{
		valL[x]=valR[x]=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(lx,l,mid);
	build(rx,mid+1,r);
	update(x);
}
int queryL(int x,int l,int r)
{
	if(l<=L[x]&&R[x]<=r)return valL[x];
	int mid=(L[x]+R[x])>>1;
	int res=0;
	if(l<=mid)res=max(res,queryL(lx,l,r));
	if(mid<r)res=max(res,queryL(rx,l,r)-res);
	return res;
}
int queryR(int x,int l,int r)
{
	if(l<=L[x]&&R[x]<=r)return valR[x];
	int mid=(L[x]+R[x])>>1;
	int res=0;
	if(mid<r)res=max(res,queryR(rx,l,r));
	if(l<=mid)res=max(res,queryR(lx,l,r)-res);
	return res;
}
/*====================*/
int findR(int L,int R,int r)
{
	int l_=L,r_=R,ans=-1;
	if(p[L]>r)return -1;
	while(l_<=r_)
	{
		int mid=(l_+r_)>>1;
		if(p[mid]>r)r_=mid-1;
		else
		{
			ans=mid;
			l_=mid+1;
		}
	}
	return ans;
}
int findL(int L,int R,int l)
{
	int l_=L,r_=R,ans=-1;
	if(p[R]<l)return -1;
	while(l_<=r_)
	{
		int mid=(l_+r_)>>1;
		if(p[mid]<l)l_=mid+1;
		else
		{
			ans=mid;
			r_=mid-1;
		}
	}
	return ans;
}
/*====================*/
int c,T;
void init()
{
	sum[0]=0;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	init();
	build(1,1,n);
	while(q--)
	{
		int b0,y0,r0;
		cin>>b0>>y0>>r0;
		bool now=1;
		int l=1,r=n,L_=0,R_=n+1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(p[mid]<y0)
			{
				L_=mid;
				l=mid+1;
			}
			else
			{
				R_=mid;
				r=mid-1;
			}
		}
		bool flag=0;
		while(r0>0)
		{
			if(now)
			{
				if(R_==n+1)break;
				int l=R_,r=findR(R_,n,y0+r0);
				if(r==-1)break;
				int res=-1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(queryL(1,R_,mid)>b0)r=mid-1;
					else
					{
						res=mid;
						l=mid+1;
					}
				}
				if(res==-1)
				{
					if(flag)break;
					else flag=1;
					r0-=p[R_]-y0;
					y0=p[R_];
					now=0;
				}
				else if(res==n)
				{
					b0+=sum[res]-sum[R_-1];
					flag=0;
					break;
				}
				else
				{
					b0+=sum[res]-sum[R_-1];
					R_=res+1;
					r0-=p[R_]-y0;
					y0=p[R_];
					now=0;
					flag=0;
				}
			}
			else
			{
				if(L_==0)break;
				int r=L_,l=findL(1,L_,y0-r0);
				if(l==-1)break;
				int res=-1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(queryR(1,mid,L_)>b0)l=mid+1;
					else
					{
						res=mid;
						r=mid-1;
					}
				}
				if(res==-1)
				{
					if(flag)break;
					else flag=1;
					r0-=y0-p[L_];
					y0=p[L_];
					now=1;
				}
				else if(res==1)
				{
					b0+=sum[L_]-sum[res-1];
					flag=0;
					break;
				}
				else
				{
					b0+=sum[L_]-sum[res-1];
					L_=res-1;
					r0-=y0-p[L_];
					y0=p[L_];
					now=1;
				}
			}
		}
		cout<<b0<<" ";
	}
	cout<<endl;
}
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	init();
	build(1,1,n);
	int b0,y0,r0;
	for(int i=1;i<=q;i++)cin>>b0>>y0>>r0;
	bool now=1;
	int l=1,r=n,L_=0,R_=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(p[mid]<y0)
		{
			L_=mid;
			l=mid+1;
		}
		else
		{
			R_=mid;
			r=mid-1;
		}
	}
	bool flag=0;
	while(r0>0)
	{
		if(now)
		{
			if(R_==n+1)break;
			int l=R_,r=findR(R_,n,y0+r0);
			if(r==-1)break;
			int res=-1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(queryL(1,R_,mid)>b0)r=mid-1;
				else
				{
					res=mid;
					l=mid+1;
				}
			}
			if(res==-1)
			{
				if(flag)break;
				else flag=1;
				r0-=p[R_]-y0;
				y0=p[R_];
				now=0;
			}
			else if(res==n)
			{
				b0+=sum[res]-sum[R_-1];
				flag=0;
				break;
			}
			else
			{
				b0+=sum[res]-sum[R_-1];
				R_=res+1;
				r0-=p[R_]-y0;
				y0=p[R_];
				now=0;
				flag=0;
			}
		}
		else
		{
			if(L_==0)break;
			int r=L_,l=findL(1,L_,y0-r0);
			if(l==-1)break;
			int res=-1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(queryR(1,mid,L_)>b0)l=mid+1;
				else
				{
					res=mid;
					r=mid-1;
				}
			}
			if(res==-1)
			{
				if(flag)break;
				else flag=1;
				r0-=y0-p[L_];
				y0=p[L_];
				now=1;
			}
			else if(res==1)
			{
				b0+=sum[L_]-sum[res-1];
				flag=0;
				break;
			}
			else
			{
				b0+=sum[L_]-sum[res-1];
				L_=res-1;
				r0-=y0-p[L_];
				y0=p[L_];
				now=1;
			}
		}
	}
	while(q--)cout<<b0<<" ";
	cout<<endl;
}
/*====================*/
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	
	cin>>c>>T;
	if(c==18||c==19)
	{
		while(T--)solve1();
	}
	while(T--)solve();
	return 0;
}
