#include<bits/stdc++.h>
#define mid ((l+r)>>1)
#define ll long long
#define N 1210000
using namespace std;
int n,q,_;
ll a[N],x[N],s[N];
ll mx[N<<2],lz[N<<2];
struct node
{
	int id;
	ll b,y,r,ans;
}qwq[N];
struct lsts
{
	int l,r;
	ll k;
}lst[N];
ll read()
{
	char tmp;
	ll flag=1;
	while((tmp=getchar())<'0'||tmp>'9')
		if(tmp=='-')
			flag=-1;
	ll ans=tmp^48;
	while((tmp=getchar())>='0'&&tmp<='9')
		ans=(ans<<1)+(ans<<3)+(tmp^48);
	return ans*flag;
}
void pushdown(int p)
{
	if(!lz[p])
		return;
	lz[p<<1]+=lz[p];
	lz[p<<1|1]+=lz[p];
	mx[p<<1]+=lz[p];
	mx[p<<1|1]+=lz[p];
	lz[p]=0;
}
void build(int p,int l,int r)
{
	lz[p]=0;
	if(l==r)
	{
		mx[p]=a[l]-s[l-1];
		return;
	}
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
}
void modify(int p,int l,int r,int s,int t,ll k)
{
	if(l>=s&&r<=t)
	{
		mx[p]+=k;
		lz[p]+=k;
		return;
	}
	pushdown(p);
	if(s<=mid)
		modify(p<<1,l,mid,s,t,k);
	if(t>mid)
		modify(p<<1|1,mid+1,r,s,t,k);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
}
ll tst(int p,int l,int r,int s)
{
	if(l==r)
		return mx[p];
	pushdown(p);
	if(s<=mid)
		return tst(p<<1,l,mid,s);
	else
		return tst(p<<1|1,mid+1,r,s);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
}
int query(int p,int l,int r,int s,int t,ll k,int op)
{
	if(l==r)
	{
		if(mx[p]>k)
			return l;
		else
			return 0;
	}
	pushdown(p);
	if(l>=s&&r<=t)
	{
		if(mx[p]>k)
		{
			if(op==1)
			{
				int ans=query(p<<1,l,mid,s,t,k,op);
				if(ans)
					return ans;
				return query(p<<1|1,mid+1,r,s,t,k,op);
			}
			else
			{
				int ans=query(p<<1|1,mid+1,r,s,t,k,op);
				if(ans)
					return ans;
				return query(p<<1,l,mid,s,t,k,op);
			}
		}
		else
			return 0;
	}
	int ans=0;
	if(op==1)
	{
		if(s<=mid)
			ans=query(p<<1,l,mid,s,t,k,op);
		if(!ans)
			ans=query(p<<1|1,mid+1,r,s,t,k,op);
	}
	else
	{
		if(t>mid)
			ans=query(p<<1|1,mid+1,r,s,t,k,op);
		if(!ans)
			ans=query(p<<1,l,mid,s,t,k,op);
	}
	return ans;
}
void solve()
{
	n=read();
	q=read();
	a[1]=2e16;
	x[1]=-2e16;
	n+=2;
	a[n]=2e16;
	x[n]=2e16;
	for(int i=2;i<n;i++)
		a[i]=read();
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	for(int i=2;i<n;i++)
		x[i]=read();
	build(1,1,n);
	for(int i=1;i<=q;i++)
	{
		qwq[i].b=read();
		qwq[i].y=read();
		qwq[i].r=read();
		qwq[i].id=i;
	}
	sort(qwq+1,qwq+q+1,[](node x,node y){return x.y<y.y;});
	for(int i=1,now=0;i<=q;i++)
	{
		int tmp=lower_bound(x+1,x+n+1,qwq[i].y)-x-1,turn=1;
		ll where=qwq[i].y;
		while(now<tmp)
		{
			if(now)
				modify(1,1,n,1,now,-a[now+1]);
			if(now+2<=n)
				modify(1,1,n,now+2,n,a[now+1]);
			now++;
		}
		int nowl=now,nowr=now+1,tot=0,bound=0;
		ll nowk=qwq[i].b;
		while(1)
		{
			if(turn==1)
			{
				int awa=query(1,1,n,nowr,n,nowk,1);
				if(x[awa]-where<=qwq[i].r)
				{
					qwq[i].r-=x[awa]-where;
					modify(1,1,n,awa,n,s[awa-1]-s[nowr-1]);
					lst[++tot]={awa,n,s[awa-1]-s[nowr-1]};
					nowk+=s[awa-1]-s[nowr-1];
					if(awa==nowr)
						bound++;
					else
						bound=0;
					if(bound==2)
						break;
					nowr=awa;
					where=x[awa];
				}
				else
				{
					nowr=max(nowr,(int)(upper_bound(x+1,x+n+1,qwq[i].r+where)-x));
					break;
				}
			}
			else
			{
				int awa=query(1,1,n,1,nowl,nowk,-1);
				if(where-x[awa]<=qwq[i].r)
				{
					qwq[i].r-=where-x[awa];
					modify(1,1,n,1,awa,s[nowl]-s[awa]);
					lst[++tot]={1,awa,s[nowl]-s[awa]};
					nowk+=s[nowl]-s[awa];
					if(awa==nowl)
						bound++;
					else
						bound=0;
					if(bound==2)
						break;
					nowl=awa;
					where=x[awa];
				}
				else
				{
					nowl=min(nowl,(int)(lower_bound(x+1,x+n+1,where-qwq[i].r)-x-1));
					break;
				}
			}
			turn*=-1;
		}
		qwq[i].ans=s[nowr-1]-s[nowl]+qwq[i].b;
		for(int j=1;j<=tot;j++)
			modify(1,1,n,lst[j].l,lst[j].r,-lst[j].k);
	}
	sort(qwq+1,qwq+q+1,[](node x,node y){return x.id<y.id;});
	for(int i=1;i<=q;i++)
	{
		cout<<qwq[i].ans;
		if(q-i)
			cout<<' ';
	}
	puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	_=read();
	_=read();
	while(_--)
		solve();
	return 0;
}
