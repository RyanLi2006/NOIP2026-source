//Just Sayori
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<bitset>
#include<vector>
#include<random>
#define ll long long
#define ull unsigned long long
#define gr getchar
#define pr putchar
#define N 1000005
#define M 1000000007
//#define M 998244353
//#define M 0x3f3f3f3f3f3f3f3f
#define for1(i,a,b) for(auto i=(a);i<=(b);i++)
#define for2(i,a,b) for(auto i=(a);i>=(b);i--)
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	char ch=gr();
	while (ch<'0' || ch>'9') ch=='-'?f=-1,ch=gr():ch=gr();
	while (ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=gr();
	return x*f;
}
inline int add(int a,int b,int mod=M){return  (a+=b)>=mod?a-=mod:a;}
inline int del(int a,int b,int mod=M){return  (a-=b)<0?a+=mod:a;}
template<typename T>inline bool chkmax(T &a,T b){return a<b?a=b,1:0;}
template<typename T>inline bool chkmin(T &a,T b){return a>b?a=b,1:0;}
int a[N],b[N],d[N],p[N];
ll pe[N],sf[N];
struct node
{
	int b,y;
	ll r;
}q[N];
#define mid ((l+r)>>1)
#define lc(x) x<<1
#define rc(x) x<<1|1
#define sm(x) s[x].sm
#define mn(x) s[x].mn
#define mx(x) s[x].mx
#define pe(x) s[x].pe
#define sf(x) s[x].sf
struct segment
{
	int mn,mx;
	ll sm,pe,sf;
}s[N<<2];
inline void up(int u)
{
	sm(u)=sm(lc(u))+sm(rc(u));
	mn(u)=min(mn(lc(u)),mn(rc(u)));
	mx(u)=max(mx(lc(u)),mx(rc(u)));
	pe(u)=max(pe(lc(u)),pe(rc(u)));
	sf(u)=max(sf(lc(u)),sf(rc(u)));
}
void bud(int u,int l,int r)
{
	if (l==r) return sm(u)=b[l],pe(u)=b[l]-pe[l-1],sf(u)=b[l]-sf[l+1],mn(u)=mx(u)=d[l],void();
	bud(lc(u),l,mid);
	bud(rc(u),mid+1,r);
	up(u);
}
ll ftm(int u,int l,int r,int ls,int rs,ll ans=0)
{
	if (ls>rs) return 0;
	if (ls<=l && r<=rs) return sm(u);
	if (ls<=mid) ans=ftm(lc(u),l,mid,ls,rs);
	if (rs>=mid+1) ans+=ftm(rc(u),mid+1,r,ls,rs);
	return ans;
}
int ftm1(int u,int l,int r,int ls,int rs,ll w,int ans=0)
{
//	cout<<l<<" "<<r<<" "<<pe(u)<<" "<<w<<"\n";
	if (pe(u)<=w) return 0;
	if (l==r) return l;
	if (ls<=l && r<=rs)
	{
		ans=ftm1(lc(u),l,mid,ls,rs,w);
		return ans?ans:ftm1(rc(u),mid+1,r,ls,rs,w);
	}
	if (ls<=mid) ans=ftm1(lc(u),l,mid,ls,rs,w);
	if (!ans && rs>=mid+1) ans=ftm1(rc(u),mid+1,r,ls,rs,w);
	return ans;
}
int ftm2(int u,int l,int r,int ls,int rs,ll w,int ans=0)
{
	if (sf(u)<=w) return 0;
	if (l==r) return l;
	if (ls<=l && r<=rs)
	{
		ans=ftm2(rc(u),mid+1,r,ls,rs,w);
		return ans?ans:ftm2(lc(u),l,mid,ls,rs,w);
	}
	if (rs>=mid+1) ans=ftm2(rc(u),mid+1,r,ls,rs,w);
	if (!ans && ls<=mid) ans=ftm2(lc(u),l,mid,ls,rs,w);
	return ans;
}
int ftm3(int u,int l,int r,int ls,int rs,ll w,int ans=0)
{
	if (mx(u)<=w) return 0;
	if (l==r) return l;
	if (ls<=l && r<=rs)
	{
		ans=ftm3(lc(u),l,mid,ls,rs,w);
		return ans?ans:ftm3(rc(u),mid+1,r,ls,rs,w);
	}
	if (ls<=mid) ans=ftm3(lc(u),l,mid,ls,rs,w);
	if (!ans && rs>=mid+1) ans=ftm3(rc(u),mid+1,r,ls,rs,w);
	return ans;
}
int ftm4(int u,int l,int r,int ls,int rs,ll w,int ans=0)
{
	if (mn(u)>=w) return 0;
	if (l==r) return l;
	if (ls<=l && r<=rs)
	{
		ans=ftm4(rc(u),mid+1,r,ls,rs,w);
		return ans?ans:ftm4(lc(u),l,mid,ls,rs,w);
	}
	if (rs>=mid+1) ans=ftm4(rc(u),mid+1,r,ls,rs,w);
	if (!ans && ls<=mid) ans=ftm4(lc(u),l,mid,ls,rs,w);
	return ans;
}
void work()
{
	int n=read(),m=read(),ct=0;
	for1 (i,1,n) a[i]=read();
	for1 (i,1,n) p[i]=d[++ct]=read();
	for1 (i,1,m) q[i].b=read(),q[i].y=read(),q[i].r=read(),d[++ct]=q[i].y;
	sort(d+1,d+ct+1),ct=unique(d+1,d+ct+1)-d-1;
	for1 (i,1,n) p[i]=lower_bound(d+1,d+ct+1,p[i])-d,b[p[i]]=a[i];
	for1 (i,1,m) q[i].y=lower_bound(d+1,d+ct+1,q[i].y)-d;
	pe[0]=sf[ct+1]=0;
	for1 (i,1,ct) pe[i]=pe[i-1]+b[i];
	for2 (i,ct,1) sf[i]=sf[i+1]+b[i];
	bud(1,1,ct);
	for1 (i,1,m)
	{
		int p1=q[i].y,p2=q[i].y,np1,np2;
		ll w=q[i].b,t=q[i].r;
		bool fl=1;
		while (1)
		{
			np1=ftm1(1,1,ct,p1,ct,w-pe[p1-1]),np2=ftm3(1,1,ct,p1,ct,t+d[p1]);
//			cout<<p1<<" "<<np1<<" "<<np2<<" "<<w<<"\n";
			if (!np1) np1=ct+1;
			if (!np2) np2=ct+1;
			if (np2<=np1)
			{
//				cout<<p1<<" "<<np2-1<<" "<<ftm(1,1,ct,p1,np2-1)<<"\n";
				w+=pe[np2-1]-pe[p1-1];break;
			}
			t-=d[np1]-d[p1],w+=pe[np1-1]-pe[p1-1];
			if (np1==p1 && fl) break;
			if (np1==p1) fl=1;
			p1=np1;
			if (d[p1]-d[p2]>t) break;
			t-=d[p1]-d[p2];
			np1=ftm2(1,1,ct,1,p2,w-sf[p2+1]),np2=ftm4(1,1,ct,1,p2,d[p2]-t);
//			cout<<p2<<" "<<np1<<" "<<np2<<" "<<w<<"\n";
			if (!np1) np1=0;
			if (!np2) np2=0;
			if (np2>=np1)
			{
				w+=sf[np2+1]-sf[p2+1];break;
			}
			t-=d[p2]-d[np1],w+=sf[np1+1]-sf[p2+1];
			if (np1==p2 && fl) break;
			if (np1==p2) fl=1;
			p2=np1;
			if (d[p1]-d[p2]>t) break;
			t-=d[p1]-d[p2];
		}
		cout<<w<<" ";
	}
	pr(10);
	for1 (i,1,ct) b[i]=0;
	
}
int main()
{
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while (t--) work();
//	cerr<<(long double)1.0L*clock()/CLOCKS_PER_SEC<<"s"<<"\n";
	t=c;
	return 0;
}
/*
0 1
6 6
1 8 8 1 2 1
-6 -4 -2 0 2 4
1 1 8
1 1 9
1 1 10
1 1 1000
1 1 1000
2 1 1000
*/