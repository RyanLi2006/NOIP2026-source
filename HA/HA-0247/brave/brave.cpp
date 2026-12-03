#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define pir pair<int,int>
#define fi first
#define se second
#define ll long long
using namespace std;
inline int re()
{
	char c=getchar();
	int x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
inline ll rell()
{
	char c=getchar();
	ll x=0;int f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
template<typename T> inline void chkmin(T &a,T b){a=min(a,b);}
template<typename T> inline void chkmax(T &a,T b){a=max(a,b);}
const int N=500010,lim=19;
const ll cinf=1000000010;
int C,T;
int n,q;
int a[N],pa[N];
ll pre[N],suf[N],stp[20][N],sts[20][N];
void st_init()
{
	for(int i=1;i<=n;i++) stp[0][i]=a[i]-pre[i-1],sts[0][i]=a[i]-suf[i+1];
	for(int k=1;k<=lim;k++) for(int i=1;i+(1<<k)-1<=n;i++)
		stp[k][i]=max(stp[k-1][i],stp[k-1][i+(1<<k-1)]),
		sts[k][i]=max(sts[k-1][i],sts[k-1][i+(1<<k-1)]);
	return;
}
ll queryp(int l,int r)
{
	int d=__lg(r-l+1);
	return max(stp[d][l],stp[d][r-(1<<d)+1]);
}
ll querys(int l,int r)
{
	int d=__lg(r-l+1);
	return max(sts[d][l],sts[d][r-(1<<d)+1]);
}
ll calc(int b,int pos,ll lt)
{
	int L=lower_bound(pa+1,pa+1+n,pos)-pa-1,R=L+1;
	if(R==n+1||pa[R]-pos>lt) return b;
	lt-=pa[R]-pos;
	int lastl=L,lastr=R;
	while(1)
	{
		if(b-pre[L]>=queryp(R,n))
		{
			int tp=upper_bound(pa+1,pa+1+n,min(pa[R]+lt,cinf))-pa;
			return b+pre[tp-1]-pre[L];
		}
		int l=R,r=n,mid;
		while(l<r)
		{
			mid=(l+r)>>1;
			if(queryp(R,mid)>b-pre[L]) r=mid;
			else l=mid+1;
		}
		if(lt<pa[l]-pa[R])
		{
			int tp=upper_bound(pa+1,pa+1+n,min(pa[R]+lt,cinf))-pa;
			return b+pre[tp-1]-pre[L];
		}
		lt-=pa[l]-pa[R];R=l;
		if(L==0||lt<pa[R]-pa[L]) return b+pre[R-1]-pre[L];
		lt-=pa[R]-pa[L];
		if(b-suf[R]>=querys(1,L))
		{
			int tp=lower_bound(pa+1,pa+1+n,max(pa[L]-lt,-cinf))-pa;
			return b+pre[R-1]-pre[tp-1];
		}
		l=1;r=L;
		while(l<r)
		{
			mid=(l+r+1)>>1;
			if(querys(mid,L)>b-suf[R]) l=mid;
			else r=mid-1;
		}
		if(lt<pa[L]-pa[l])
		{
			int tp=lower_bound(pa+1,pa+1+n,max(pa[L]-lt,-cinf))-pa;
			return b+pre[R-1]-pre[tp-1];
		}
		lt-=pa[L]-pa[l];L=l;
		if(lt<pa[R]-pa[L]||L==lastl&&R==lastr) return b+pre[R-1]-pre[L];
		lt-=pa[R]-pa[L];
		lastl=L;lastr=R;
	}
	return -1;
}
void clear()
{
	for(int i=1;i<=n;i++) a[i]=pa[i]=pre[i]=suf[i]=0;
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=re();T=re();
	while(T--)
	{
		n=re();q=re();
		for(int i=1;i<=n;i++) a[i]=re();
		for(int i=1;i<=n;i++) pa[i]=re();
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		st_init();
		for(int i=1;i<=q;i++)
		{
			int b=re(),y=re();ll r=rell();
			printf("%lld ",calc(b,y,r));
		}
		printf("\n");
		clear();
	}
	return 0;
}
/*
0 1
3 1
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
*/
