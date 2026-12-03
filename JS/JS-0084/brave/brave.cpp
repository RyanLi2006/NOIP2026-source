#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=8e15;
int c,t;
int n,q;
int a[N];
int x[N];
struct Query{
	int b,y,r;
	int ord;
}qs[N];
int sum[N];
int f[N],b[N];
int stf[N],stb[N];
int tf,tb;
stack<int>son[N];
int ans[N];

bool cmp(Query a,Query b)
{
	return a.y<b.y;
}

int searchf(int l,int r,int ord,int p)
{
	if(l>=r)return l;
	int mid=(l+r)/2;
	int val=(f[stf[mid]]+(sum[n]-sum[ord]));
	//cerr<<l<<" "<<r<<" "<<p<<":"<<mid<<" "<<val<<endl;
	if(val<=p)return searchf(l,mid,ord,p);
	else return searchf(mid+1,r,ord,p);
}

int searchb(int l,int r,int ord,int p)
{
	if(l>=r)return l;
	int mid=(l+r)/2;
	int val=(b[stb[mid]]+sum[ord-1]);
	//cerr<<l<<" "<<r<<" "<<p<<" "<<ord<<":"<<stb[mid]<<" "<<mid<<" "<<val<<endl;
	if(val<=p)return searchb(l,mid,ord,p);
	else return searchb(mid+1,r,ord,p);
}

int searchord(int l,int r,int p,bool d)
{
	if(l==r)return l;
	if(d)
	{
		int mid=(l+r+1)/2;
		if(x[mid]<=p)return searchord(mid,r,p,d);
		else return searchord(l,mid-1,p,d);
	}
	else
	{
		int mid=(l+r)/2;
		if(x[mid]>=p)return searchord(l,mid,p,d);
		else return searchord(mid+1,r,p,d);
	}
}

int solve(int b,int y,int r,bool d,int ordl,int ordr,int mid)
{
	//cerr<<b<<" "<<y<<" "<<r<<" "<<d<<" "<<ordl<<" "<<ordr<<" "<<mid<<endl;
	int id;
	if(d)id=searchb(1,tb,mid+1,b);
	if(!d)id=searchf(1,tf,mid,b);
	int z,ord;
	if(d)z=stb[id],ord=x[stb[id-1]];
	if(!d)z=stf[id-1]+1,ord=x[stf[id-1]];
	if(d&&stb[id]==n+1)z=ordr;
	if(!d&&stf[id]==n+1)z=ordl;
	//cerr<<id<<" "<<z<<" "<<ord<<endl;
	if(r>abs(ord-y))
	{
		if(d)return solve(b+sum[z]-sum[ordr],ord,r-abs(z-y),!d,ordl,z,mid);
		if(!d){
			if(z==ordl)return b;
			return solve(b+sum[ordl-1]-sum[z-1],ord,r-abs(z-y),!d,z,ordr,mid);
		}
	}
	else if(d)
	{
		int maxx=y+r;
		int xr=searchord(1,n,maxx,d);
		if(x[xr]>maxx)xr=ordr;
		if(xr>ordr)return b+sum[xr]-sum[ordr];
		else return b;
	}
	else if(!d)
	{
		int minx=y-r;
		int xl=searchord(1,n,minx,d);
		if(x[xl]<minx)xl=ordl;
		if(ordl>xl)return b+sum[ordl-1]-sum[xl-1];
		else return b;
	}
	return -1;
}

void printpre()
{
	for(int i=1;i<=n;i++)
		cerr<<i<<":"<<f[i]<<" "<<b[i]<<endl;
	for(int i=1;i<=tb;i++)
		cerr<<stb[i]<<" ";
	cerr<<endl;
}

void printst()
{
	cerr<<"stf:";
	for(int i=1;i<=tf;i++)
		cerr<<stf[i]<<" ";
	cerr<<endl;
	cerr<<"stb:";
	for(int i=1;i<=tb;i++)
		cerr<<stb[i]<<" ";
	cerr<<endl;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		//read
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++)
			scanf("%lld%lld%lld",&qs[i].b,&qs[i].y,&qs[i].r);
		for(int i=1;i<=q;i++)qs[i].ord=i;
		//predo
		sort(qs+1,qs+1+q,cmp);
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
			f[i]=a[i]-(sum[n]-sum[i]),
			b[i]=a[i]-sum[i-1];
		stb[0]=stf[0]=0;
		x[0]=INF;
		for(int i=n;i>=1;i--)
		{
			while(tb>0&&b[stb[tb]]<=b[i])
				son[i].push(stb[tb]),tb--;
			stb[++tb]=i;
		}
		stb[++tb]=n+1;
		stf[++tf]=n+1;
		f[n+1]=b[n+1]=-INF;
		x[n+1]=INF;
		//printpre();
		//solve
		for(int i=1,j=0;i<=q;i++)
		{
			tb--;
			while(j<n&&x[j+1]<qs[i].y)
			{
				j++;
				while(tf>0&&f[stf[tf]]<=f[j])tf--;
				stf[++tf]=j;
				tb--;
				while(!son[j].empty())
				{
					stb[++tb]=son[j].top();
					son[j].pop();
				}
			}
			stf[++tf]=n+1;
			stb[++tb]=n+1;
			//cerr<<"unre:"<<i<<" "<<j<<endl;
			//printst();
			//solve
			ans[qs[i].ord]=solve(qs[i].b,qs[i].y,qs[i].r,1,j+1,j,j);
		}
		//write
		for(int i=1;i<=q;i++)
			printf("%lld ",ans[i]);
		printf("\n");
		//clear
		tf=tb=0;
		sum[0]=0;
		for(int i=0;i<=n+1;i++)
		{
			while(!son[i].empty())
				son[i].pop();
			sum[i]=f[i]=b[i]=0;
		}
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
