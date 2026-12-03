#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

inline ll myread()
{
	ll x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return x*f;
}

void prin(ll x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) prin(x/10);
	putchar(x%10+'0');
}

const ll INF=1000000000000000000;
const int MAXN=500005;
int n,q;
ll a[MAXN];
ll x[MAXN];

void solve1()
{
	while (q--)
	{
		ll b,y,r;
		b=myread(); y=myread(); r=myread();
		int p=upper_bound(x+1,x+n+1,y)-x;
		int L=p-1,R=p,dir=1,num=0;
		while (1)
		{
			if (dir==1)
			{
				if (R==n+1) break;
				if (x[R]-y>r) break;
				r-=x[R]-y;
				y=x[R];
				if (b>=a[R]) {b+=a[R]; R++; num=0;}
				else {dir*=-1; num++;}
			}
			else
			{
				if (L==0) break;
				if (y-x[L]>r) break;
				r-=y-x[L];
				y=x[L];
				if (b>=a[L]) {b+=a[L]; L--; num=0;}
				else {dir*=-1; num++;}
			}
			if (num>=2) break;
		}
		prin(b);
		putchar(' '); 
	}
	putchar('\n');
}

ll sum[MAXN];
ll st1[MAXN][22],st2[MAXN][22];
int l2[MAXN];

inline ll ask1(int l,int r)
{
	int k=l2[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
inline ll ask2(int l,int r)
{
	int k=l2[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}

void solve2()
{
	x[0]=-INF;
	x[n+1]=INF;
	for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for (int i=1;i<=n;i++) st1[i][0]=a[i]-sum[i-1];
	for (int i=1;i<=n;i++) st2[i][0]=a[i]-(sum[n]-sum[i]);
	for (int j=1;j<=20;j++)
	{
		for (int i=1;i+(1<<j)-1<=n;i++)
		{
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	l2[1]=0;
	for (int i=2;i<=n;i++) l2[i]=l2[i/2]+1;
	
	while (q--)
	{
		ll b,y,r;
		b=myread(); y=myread(); r=myread();
		int p=upper_bound(x+1,x+n+1,y)-x;
		int L=p-1,R=p,dir=1,num=0;
		while (1)
		{
			if (dir==1)
			{
				int tl=R,tr=n+1,mid;
				while (tl<tr)
				{
					mid=(tl+tr)>>1;
					if (x[mid]-y>r||ask1(R,mid)>b-sum[R-1]) tr=mid;
					else tl=mid+1;
				}
				b+=sum[tl-1]-sum[R-1];
				r-=x[tl]-y;
				y=x[tl];
				if (tl==n+1) break;
				if (tl==R) num++;
				else num=0;
				dir*=-1;
				R=tl;
			}
			else
			{
				int tl=0,tr=L,mid;
				while (tl<tr)
				{
					mid=(tl+tr+1)>>1;
					if (y-x[mid]>r||ask2(mid,L)>b-(sum[n]-sum[L])) tl=mid;
					else tr=mid-1;
				}
				b+=sum[L]-sum[tl];
				r-=y-x[tl];
				y=x[tl];
				if (tl==0) break;
				if (tl==L) num++;
				else num=0;
				dir*=-1;
				L=tl;
			}
			if (num>=2) break;
		}
		prin(b);
		putchar(' '); 
	}
	putchar('\n');
}

void solve()
{
	n=myread(); q=myread();
	for (int i=1;i<=n;i++) a[i]=myread();
	for (int i=1;i<=n;i++) x[i]=myread();
	if (n<=2000&&q<=2000) solve1();
	else solve2();
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int C,T;
	C=myread(); T=myread(); 
	while (T--)
	{
		solve();
	}
	return 0;
}
