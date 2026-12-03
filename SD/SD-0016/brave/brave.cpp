#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline int rint(int &x)
{
	x=0;char c=getchar();int f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+c-'0',c=getchar();
	return x*=f;
}
inline ll rll(ll &x)
{
	x=0;char c=getchar();int f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+c-'0',c=getchar();
	return x*=f;
}
int ou[30],pt;
inline void print(ll x,int q)
{
	if(x==0) putchar('0');
	while(x) ou[++pt]=x%10,x/=10;
	while(pt) putchar(ou[pt--]+'0');
	putchar(!q?'\n':' ');
}

const int N=5e5+10;
int n,q,x[N],mxlg;
ll a[N],s[N],st[N][21],mn[N][21];
inline ll qmin(int l,int r)
{
	int len=__lg(r-l+1);
	return min(st[l][len],st[r-(1<<len)+1][len]);
}
inline ll qmax(int l,int r)
{
	int len=__lg(r-l+1);
	return max(mn[l][len],mn[r-(1<<len)+1][len]);
}
void solve()
{
	rint(n);rint(q);
	for(int i=1;i<=n;i++) rll(a[i]),s[i]=s[i-1]+a[i];
	a[n+1]=3e18;a[0]=3e18;
	for(int i=1;i<=n;i++) rint(x[i]);
	for(int i=1;i<=n;i++) st[i][0]=s[i]-a[i+1],mn[i][0]=s[i-1]+a[i-1];
	mxlg=__lg(n)+1;
	for(int j=1;j<=mxlg;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]),mn[i][j]=max(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
	for(ll now,y,rst;q--;)
	{
		rll(now);rll(y);rll(rst);
//		scanf("%lld%lld%lld",&now,&y,&rst);
		int p=lower_bound(x+1,x+n+1,y)-x,dir=1,L=p,R=p;
		if(p>n){print(now,q);continue;}
		if(x[p]-y>rst){print(now,q);continue;}
		if(a[p]>now)
		{
			p--,dir=0;L=p;R=p;
			if(!p||a[p]>now){print(now,q);continue;}
			if(x[p+1]-y+x[p+1]-x[p]>rst){print(now,q);continue;}
		}
		if(dir) rst-=x[p]-y,now+=a[p];
		else rst-=x[p+1]-y+x[p+1]-x[p],now+=a[p];
		if(L==1&&dir==0){print(now,q);continue;}
		if(R==n&&dir==1){print(now,q);continue;}
		if(dir)
		{
			if(a[R+1]>now) rst-=(x[R+1]-x[R])*2,dir=0;
		}
		else
		{
			if(now<a[L-1]) rst-=(x[L]-x[L-1])*2,dir=1;
		}
		for(;rst>=0;dir^=1)
		{
			if(dir==1)
			{
				//在 L，向右
				if(R==n||a[R+1]>now) break;
				int l=R+1,r=n,mid,res=R;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(qmin(R+1,mid)<s[R]-now) res=mid,r=mid-1;
					else l=mid+1;
				}
//				printf("%lld\n",qmin(R+1,res));
//				printf("--- %lld %d [%d,%d] %lld %d\n",now,dir,L,R,rst,res);
				if(res==R) break;
				if(x[res]-x[L]>rst)
				{
					int p=upper_bound(x+1,x+n+1,x[L]+rst)-x-1;
					if(p>R) now+=s[p]-s[R],R=p;
					break;
				}
				rst-=x[res]-x[L];
				now+=s[res]-s[R];
				R=res;
				if(R==n) break;
				rst-=(x[R+1]-x[R])*2;
			}
			else
			{
				//在 R，向左 
				if(L==1||a[L-1]>now) break;
				int l=1,r=L-1,mid,res=L;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(qmax(mid,L-1)>now+s[L-1]) res=mid,l=mid+1;
					else r=mid-1;
				}
//				printf("*** %lld %d [%d,%d] %lld %d\n",now,dir,L,R,rst,res);
				if(res==L) break;
				if(x[R]-x[res]>rst)
				{
					int p=lower_bound(x+1,x+n+1,x[R]-rst)-x;
					if(p<L) now+=s[L-1]-s[p-1],L=p;
					break;
				}
				rst-=x[R]-x[res];
				now+=s[L-1]-s[res-1];L=res;
				if(L==1) break;
				rst-=(x[L]-x[L-1])*2;
			}
		}
		print(now,q);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;rint(c);rint(T);
	while(T--) solve();
	return 0;
}
