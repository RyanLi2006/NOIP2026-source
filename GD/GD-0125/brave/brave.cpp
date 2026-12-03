#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
long long T,n,q,b[500002],a[4000002][2],qzh[500002],hzh[500002];
void build(long long l,long long r,long long p)
{
	if(l==r)
	{
		a[p][0]=b[l]-qzh[l-1];
		a[p][1]=b[l]-hzh[l+1];
		return;
	}
	long long mid=(l+r)>>1;
	build(l,mid,p<<1);
	build(mid+1,r,((p<<1)|1));
	a[p][0]=max(a[p<<1][0],a[((p<<1)|1)][0]);
	a[p][1]=max(a[p<<1][1],a[((p<<1)|1)][1]);
}
long long query(long long l,long long r,long long p,long long p1,long long lb,long long ub)
{
	if(lb<=l&&r<=ub)
	  return a[p][p1];
	long long mid=(l+r)>>1,ret=-1e18;
	if(lb<=mid)
	  ret=query(l,mid,p<<1,p1,lb,ub);
	if(ub>mid)
	  ret=max(ret,query(mid+1,r,((p<<1)|1),p1,lb,ub));
	return ret;
}
long long Qf(long long l,long long r,long long p,long long p1,long long x,long long val)
{
	long long mid=(l+r)>>1;
	if(p1==0)
	{
		if(a[p][p1]<=val)
		  return n+1;
		if(l==r)
		  return l;
		if(l>=x)
		{
			if(a[p<<1][p1]>val)
			  return Qf(l,mid,p<<1,p1,x,val);
			return Qf(mid+1,r,((p<<1)|1),p1,x,val);
		}
		else
		{
			long long ret=0;
			if(mid>=x)
			{
				ret=Qf(l,mid,p<<1,p1,x,val);
				if(ret!=n+1)
				  return ret;
			}
			return Qf(mid+1,r,((p<<1)|1),p1,x,val);
		}
	}
	else
	{
		if(a[p][p1]<=val)
		  return 0;
		if(l==r)
		  return l;
		if(r<=x)
		{
			if(a[((p<<1)|1)][p1]>val)
			  return Qf(mid+1,r,((p<<1)|1),p1,x,val);
			return Qf(l,mid,p<<1,p1,x,val);
		}
		else
		{
			long long ret=0;
			if(mid<x)
			{
				ret=Qf(mid+1,r,((p<<1)|1),p1,x,val);
				if(ret!=0)
				  return ret;
			}
			return Qf(l,mid,p<<1,p1,x,val);
		}
	}
}
long long p[500002],nz;
void work()
{
	cin>>n>>q;
	qzh[0]=0;
	for(int z=1;z<=n;z++)
	{
		cin>>b[z];
		qzh[z]=qzh[z-1]+b[z];
	}
	hzh[n+1]=0;
	for(int z=n;z>0;z--)
	  hzh[z]=hzh[z+1]+b[z];
	for(int z=1;z<=n;z++)
	  cin>>p[z];
	p[0]=-1e18;
	p[n+1]=1e18;
	build(1,n,1);
	for(int z=1;z<=q;z++)
	{
		long long ans,pos,t,fx=0,l,r;
		cin>>ans>>pos>>t;
		l=upper_bound(p+1,p+2+n,pos)-p;
		r=l-1;
		if(l==n+1)
		{
			cout<<ans<<" ";
			continue;
		}
		while(1)
		{
			if(fx==0)
			{
				long long nxt=upper_bound(p,p+2+n,pos+t)-p;
				if(nxt-1<=r)
				  break;
				if(query(1,n,1,0,r+1,nxt-1)<=ans-qzh[r])
				{
					ans+=qzh[nxt-1]-qzh[r];
					break;
				}
				long long ret=Qf(1,n,1,0,r+1,ans-qzh[r]);
				if(ret<=r+1&&r>l)
				  break;
				ans+=qzh[ret-1]-qzh[r];
				r=ret-1;
				t-=p[ret]-pos;
				pos=p[ret];
			}
			else
			{
				long long nxt=lower_bound(p,p+2+n,pos-t)-p;
				if(nxt>=l)
				  break;
				if(query(1,n,1,1,nxt,l-1)<=ans-hzh[l])
				{
					ans+=qzh[l-1]-qzh[nxt-1];
					break;
				}
				long long ret=Qf(1,n,1,1,l-1,ans-hzh[l]);
				if(ret>=l-1)
				  break;
				ans+=qzh[l-1]-qzh[ret];
				l=ret+1;
				t-=pos-p[ret];
				pos=p[ret];
			}
			fx=(fx^1);
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T>>T;
	for(int z=1;z<=T;z++)
	{
		nz=z;
		work();
	}
	return 0;
}
