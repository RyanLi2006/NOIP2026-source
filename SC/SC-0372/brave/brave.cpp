#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

const long long MAXP=1e9+5,MAXN=5*1e5+1;
struct node//区间
{
	long long L,R;
};
int c,t,n,q;
long long b,y,r;
long long pow[MAXN],pst[MAXN];
bool vis[MAXN];
node Fnd(long long);
long long B_S1(long long);
long long B_S2(long long);
long long Game1(long long,long long,long long);
long long Game2(long long,long long,long long);

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(vis,true,sizeof(vis));
		memset(pst,0,sizeof(pst));
		memset(pow,0,sizeof(pow));
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			long long a;
			cin>>a;
			pow[i]=a;
		}
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
			pst[i]=x;
		}
		while(q--)
		{
			memset(vis,true,sizeof(vis));
			cin>>b>>y>>r;
			if(y>pst[n])
			{
				cout<<b<<' ';
				continue;
			}
			long long rn=Game1(b,y,r);
			cout<<rn<<' ';
		}
		cout<<endl;
	}
	return 0;
}

node Fnd(long long x)
{//思路:先二分找x的左端点 再找右端点
	long long l,r;
	l=B_S1(x);
	r=B_S2(x);
	node n1;
	n1.L=l;
	n1.R=r;
	return n1;
}

long long B_S1(long long x)
{
	int t=n;
	long long l=1,r=n;
	for(int i=1;i<=t;i++)
	{
		long long mid=(l+r)>>1;
		if(pst[mid]>=x)r=mid;
		else if(pst[mid]<x)
		{
			if(pst[mid+1]<x)l=mid;
			else
			{
				if(vis[mid])
					return mid;
				else
					for(long long k=mid-1;k>0;k--)
						if(vis[k])return k;
					return MAXP;
			}
		}
	}
	return MAXP;
}

long long B_S2(long long x)
{
	int t=n;
	long long l=1,r=n;
	for(int i=1;i<=t;i++)
	{
		long long mid=(l+r)>>1;
		if(pst[mid]<=x)l=mid;
		else if(pst[mid]>x)
		{
			if(pst[mid-1]>x)r=mid;
			else
			{
				if(vis[mid])
					return mid;
				else
					for(long long k=mid+1;k<=n;k++)
						if(vis[k])return k;
					return MAXP;
			}
		}
	}
	return MAXP;
}

long long Game1(long long p,long long w,long long t)
{
	if(t<=0)return p;
	node nx=Fnd(w);
	if(nx.R==MAXP)return p;
	if(pow[nx.L]>p&&pow[nx.R]>p)
		return p;
	if(pow[nx.R]>p)
	{
		t=t-(pst[nx.R]-w)*2;
		if(t<=0)return p;
		return Game2(p,w,t);
	}
	t=t-(pst[nx.R]-w);
	if(t<0)return p;
	vis[nx.R]=false;
	return Game1(p+pow[nx.R],pst[nx.R],t);
}

long long Game2(long long p,long long w,long long t)
{
	if(t<=0)return p;
	node nx=Fnd(w);
	if(nx.L==MAXP)return p;
	if(pow[nx.L]>p&&pow[nx.R]>p)
		return p;
	if(pow[nx.L]>p)
	{
		t=t-(w-pst[nx.L])*2;
		if(t<=0)return p;
		return Game1(p,w,t);
	}
	t=t-(w-pst[nx.L]);
	if(t<0)return p;
	vis[nx.L]=false;
	return Game2(p+pow[nx.L],pst[nx.L],t);
}