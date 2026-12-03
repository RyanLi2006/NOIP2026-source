#include<bits/stdc++.h>
using namespace std;
const int N=500086;
struct qq{
	int b,y,r,id;
}q[600086];
bool cmp(qq xx,qq yy){
	return xx.y<yy.y;
}
int n,R,Q,a[N],lx[N],sum[N],ans[600068];

struct tree{
	int mxd,tag,l,r;
}t[4*N];
void pushup(int x)
{
	t[x].mxd=max(t[x*2].mxd,t[x*2+1].mxd);
	t[x].l=t[x*2].l,t[x].r=t[x*2+1].r;
	return;
}
void pushdown(int x,int l,int r)
{
	t[x*2].mxd+=t[x].tag,t[x*2+1].mxd+=t[x].tag;
	t[x*2].tag+=t[x].tag,t[x*2+1].tag+=t[x].tag;
	return;
}
void add(int x,int l,int r,int nl,int nr,int k)
{
	if(l>r) return;
	if(nl>=l&&nr<=r){
		t[x].mxd+=k,t[x].tag+=k;
		return;
	}
	pushdown(x,nl,nr);
	int mid=(nl+nr)>>1;
	if(mid>=l) add(x*2,l,r,nl,mid,k);
	if(mid<r) add(x*2+1,l,r,mid+1,nr,k);
	pushup(x);
	return;
}
int queryr(int x,int nl,int nr,int l,int r,int na,int nowr,int nowx)
{
	//cout<<x;
	pushdown(x,nl,nr);
	int mid=(nl+nr)>>1;
	if(nl>=l&&nr<=r)
	{
		//int ttt=t[x].r;
		if(t[x*2+1].mxd<=na&&abs(t[x*2+1].r-nowx)+nowr<=R) return -1;
		int anss=queryr(x*2,nl,mid,l,r,na,nowr,nowx),anss2=-1;
		if(anss!=-1) anss2=queryr(x*2+1,mid+1,nr,l,r,na,nowr,nowx);
		if(anss2!=-1) return anss2;
		return anss;
	}
	//return -1;
	int anss=-1;
	if(mid<r) anss=queryr(x*2+1,mid+1,nr,l,r,na,nowr,nowx);
	if(anss!=-1) return anss;
	if(mid>=l) return queryr(x*2,nl,mid,l,r,na,nowr,nowx);
	return -1;
}
int queryl(int x,int nl,int nr,int l,int r,int na,int nowr,int nowx)
{
	pushdown(x,nl,nr);
	int mid=(nl+nr)>>1;
	if(nl>=l&&nr<=r)
	{
		int ttt=nl;
		if(t[x*2].mxd<=na&&abs(t[x*2].l-nowx)+nowr<=R) return -1;
		int anss=queryl(x*2+1,mid+1,nr,l,r,na,nowr,nowx),anss2=-1;
		if(anss!=-1) anss2=queryl(x*2,nl,mid,l,r,na,nowr,nowx);
		if(anss2!=-1) return anss2;
		return anss;
	}
	int anss=-1;
	if(mid>=l) anss=queryl(x*2,nl,mid,l,r,na,nowr,nowx);
	if(anss!=-1) return anss;
	if(mid<r) return queryl(x*2+1,mid+1,nr,l,r,na,nowr,nowx);
	return -1;
}
void build(int x,int l,int r)
{
	t[x].mxd=t[x].tag=0;
	if(l==r) {t[x].mxd=a[l];t[x].l=t[x].r=lx[l];return;}
	int mid=(l+r)>>1;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	pushup(x);
	return;
}
int get(int d,int nowface)
{
	if(nowface) 
	{
		int l=1,r=n,ans=-1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(lx[mid]>=d) ans=mid,r=mid-1;
			else l=mid+1; 
		}
		return ans;
	}
	else
	{
		int l=1,r=n,ans=-1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(lx[mid]<=d) ans=mid,l=mid+1;
			else r=mid-1; 
		}
		return ans;
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	//freopen("brave1.in","r",stdin);
	//freopen(".out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>Q;
        for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>lx[i];
		for(int i=1;i<=Q;i++) cin>>q[i].b>>q[i].y>>q[i].r,q[i].id=i;
		sort(q+1,q+Q+1,cmp);
		build(1,1,n);
		for(int i=1;i<=n;i++) add(1,i+1,n,1,n,-a[i]);
		for(int i=1;i<=Q;i++)
		{
			R=q[i].r;
			int nowr=0;
			while(nowr<=R)
			{
				cout<<R<<'\n';
				nowr+=10000000000;
				//????????????????????why without line34 will cout 2
				// but with line 34 cout int_max?
				// even cout 1e18 if i define int long long
				//why?????? haven't i learnt cpp?
				// well no OI anymore soon
				// afo
				//fun
				//d=get(nowx,nowface);
				//if(d==-1) break;
				////cout<<nowx<<' '<<nowface<<' '<<d<<'\n';
				//if(nowface) nans=queryr(1,1,n,d,n,q[i].b+nowlb,nowr,nowx);
				//else nans=queryl(1,1,n,1,d,q[i].b+nowrb,nowr,nowx);
				//nans=1;
				//cout<<"\n&&&& "<<nans<<' '<<d<<'\n';
				//if(nans<0||nans>10) continue;
				/*if(nans==-1)
				{	
					if(pree==0) break;
					pree=0;
					nowface=1-nowface;
					nowr+=abs(lx[1]-nowx);
					nowr+=nowx;
					continue;	
				}
				//cout<<nowr<<' ';
				if(nowface) 
				{
					nowrb+=sum[nans]-sum[d-1];
					nowx=lx[nans],nowr+=abs(lx[nans]-nowx);
				}
				else
				{
					nowlb+=sum[d]-sum[nans-1];
					nowx=lx[nans],nowr+=abs(nowx-lx[nans]);
				}
				if(nans==-1||nans==n) break;
				nowface^=1;*/
			}
			//ans[q[i].id]=nowlb+nowrb+q[i].b;
		}
		for(int i=1;i<=Q;i++) cout<<ans[i]<<' ';
		cout<<'\n';

	}
	return 0;
}
/*
考虑线段数维护怪物的need=ai-\sumaj，离线后按b排序
则每次换询问就要加上这些的贡献，
对于查询我们每次在线段数上二分出最远能到达的位置，然后加上战力。需要计算从左侧和右侧分别加了多少战力
复杂度首先(O(nlogn+qnlogn)) 那考虑处理来回折返的情况 这样应该是60pts作有
？为什么re
？
？
？
*/
