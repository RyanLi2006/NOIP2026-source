#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const ll N=5e5+5,inf=1e16;
int cid,T,n,q,a[N],d[N],ls[N],rs[N],fs[N],as[N];
struct Tr
{
	int mx[N*4];
	void add(int i,int l,int r,int x,int y)
	{
		if(l==r){ mx[i]=y;return ;}
		int mid=(l+r)>>1;
		if(x<=mid) add(i*2,l,mid,x,y);
		else add(2*i+1,mid+1,r,x,y);
		mx[i]=max(mx[2*i],mx[2*i+1]);
	}
	int fd(int i,int l,int r,int x,int y,int z)
	{
		if(mx[i]<=z) return n+1;
		if(x<=l&&r<=y)
		{
			if(l==r) return l;
			int mid=(l+r)>>1;
			if(mx[2*i]>z) return fd(2*i,l,mid,x,y,z);
			return fd(2*i+1,mid+1,r,x,y,z);
		}
		int mid=(l+r)>>1,res;
		if(x<=mid)
		{
			res=fd(2*i,l,mid,x,y,z);
			if(res!=n+1) return res;
		}
		return fd(2*i+1,mid+1,r,x,y,z);
	}
}tr;
void solx(int b,int c,int t)
{
	int l,r,mid,fx;
	t-=d[1]-c,b+=a[1],c=d[1],fx=1;
	while(fx<=n)
	{
		if(d[rs[fx]]-c>t||b+fs[rs[fx]-1]-fs[fx]<a[rs[fx]])
		{
			l=fx,r=rs[fx]-1;
			while(l<r)
			{
				mid=(l+r+1)>>1;
				if(d[mid]-c>t) r=mid-1;
				else l=mid;
			}
			b+=fs[l]-fs[fx];
			break;
		}
		t-=d[rs[fx]]-c,b+=fs[rs[fx]]-fs[fx],c=d[rs[fx]],fx=rs[fx];
	}
	cout<<b<<" ";
}
void ask()
{
	int b,c,l=1,r=n,mid,t,fx,fy,op;
	cin>>b>>c>>t;
	if(c<d[1])
	{
		if(t<d[1]-c||b<a[1]){ cout<<b<<" ";return ;}
		solx(b,c,t);return ;
	}
	if(c>d[n]){ cout<<b<<" ";return ;}
	while(l<r)
	{
		mid=(l+r+1)>>1;
		if(d[mid]<c) l=mid;
		else r=mid-1;
	}
	fx=l,fy=l+1,op=1;
	if(d[fy]-c>t||(a[fy]>b&&a[fx]>b)){ cout<<b<<" ";return ;}
	if(a[fy]>b)
	{
		t-=d[fy]-c,c=d[fy];
		if(abs(d[fx]-c)>t){ cout<<b<<" ";return ;}
		t-=abs(d[fx]-c),b+=a[fx],op=0,c=d[fx];
	}
	else t-=d[fy]-c,c=d[fy],b+=a[fy];
	while(1)
	{
		if(op==1)
		{
			if(d[rs[fy]]-c>t)
			{
				l=fy,r=rs[fy]-1;
				while(l<r)
				{
					mid=(l+r+1)>>1;
					if(d[mid]-c>t) r=mid-1;
					else l=mid;
				}
				b+=fs[l]-fs[fy];
				break;
			}
			if(a[rs[fy]]>b+fs[rs[fy]-1]-fs[fy])
			{
				t-=d[rs[fy]]-c,c=d[rs[fy]],b+=fs[rs[fy]-1]-fs[fy];
				if(abs(d[fx]-c)>t||b<a[fx]){ cout<<b<<" ";return ;}
				t-=abs(d[fx]-c),b+=a[fx],op=0,fy=rs[fy],c=d[fx];
				continue ;
			}
			t-=d[rs[fy]]-c,b+=fs[rs[fy]]-fs[fy],c=d[rs[fy]],fy=rs[fy];
			continue ;
		}
		if(c-d[ls[fx]]>t)
		{
			l=ls[fx]+1,r=fx;
			while(l<r)
			{
				mid=(l+r)>>1;
				if(c-d[mid]>t) l=mid+1;
				else r=mid;
			}
			b+=as[l]-as[fx];
			break;
		}
		if(a[ls[fx]]>b+as[ls[fx]+1]-as[fx])
		{
			t-=c-d[ls[fx]],c=d[ls[fx]],b+=as[ls[fx]+1]-as[fx];
			if(d[fy]-c>t||b<a[fy]){ cout<<b<<" ";return ;}
			t-=d[fy]-c,b+=a[fy],op=1,fx=ls[fx],c=d[fy];
			continue ;
		}
		t-=c-d[ls[fx]],b+=as[ls[fx]]-as[fx],c=d[ls[fx]],fx=ls[fx];
	}
	cout<<b<<" ";
}
void sol()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>d[i];
	fs[0]=0,as[n+1]=0,d[n+1]=a[n+1]=inf,a[0]=inf,d[0]=-inf;
	for(int i=1;i<=n;i++) tr.add(1,1,n+1,i,a[i]),fs[i]=fs[i-1]+a[i];
	tr.add(1,1,n+1,n+1,inf),rs[n+1]=n+1;
	for(int i=n;i>0;i--)
		rs[i]=tr.fd(1,1,n+1,i+1,n+1,2*a[i]),as[i]=as[i+1]+a[i];
	for(int i=1;i<=n;i++) tr.add(1,1,n+1,n-i+1,a[i]);
	for(int i=n;i>0;i--) ls[i]=tr.fd(1,1,n+1,i+1,n+1,2*a[n-i+1]);
	for(int i=1;n-i+1>i;i++) swap(ls[i],ls[n-i+1]);
	for(int i=1;i<=n;i++) ls[i]=n-ls[i]+1;
	while(q--) ask();
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cid>>T;
	while(T--) sol();
	return 0;
}

