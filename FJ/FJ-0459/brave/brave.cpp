#include<bits/stdc++.h>
#define N 500005
using namespace std;
using ll=long long;
inline ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
	return x*f;
}
int n,q,lg[N];
ll a[N],s[N],x[N],st[N][20];
ll max(ll a,ll b){return a>b?a:b;}
ll min(ll a,ll b){return a<b?a:b;}
ll getmax(int l,int r)
{
	int s=lg[r-l+1];
	return max(st[l][s],st[r-(1<<s)+1][s]);
}
void solve()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	x[0]=-2e18,x[n+1]=2e18;
	for(int i=1;i<=n;i++) st[i][0]=a[i];
	for(int j=1;j<=19;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--)
	{
		ll b=read(),y=read(),t=read();
		int L=upper_bound(x+1,x+n+1,y)-x-1,R=L+1,f=1,cnt=0;
		while(t)
		{
			ll lst=b;
			if(f)
			{
				if(R>n) break;
				if(y+t<x[R]) break;
				int l=R,r=n;
				while(l<r)
				{
					int mid=(l+r)/2;
					if(getmax(R,mid)>b) r=mid;
					else l=mid+1;
				}
				int p=l;
				if(t-(x[p]-y)<0)
				{
					p=upper_bound(x+R,x+n+1,y+t)-x-1;
					b+=s[p-1]-s[R-1];
					if(b>=a[p]) b+=a[p];
					break;
				}
				b+=s[p-1]-s[R-1];
				t-=x[p]-y,y=x[p];
				R=p;
				if(b>=a[p]) b+=a[p],R++;
				else f^=1;
			}
			else
			{
				if(L<1) break;
				if(y-t>x[L]) break;
				int l=1,r=L;
				while(l<r)
				{
					int mid=(l+r+1)/2;
					if(getmax(mid,L)>b) l=mid;
					else r=mid-1;
				}
				int p=l;
				if(t-(y-x[p])<0)
				{
					p=lower_bound(x+1,x+L+1,y-t)-x;
					b+=s[L]-s[p];
					if(b>=a[p]) b+=a[p];
					break;
				}
				b+=s[L]-s[p];
				t-=y-x[p],y=x[p];
				L=p;
				if(b>=a[p]) b+=a[p],L--;
				else f^=1;
			}
			if(b==lst) cnt++;
			else cnt=0;
			if(cnt>=2) break;
		}
		printf("%lld",b);
		if(q) putchar(' ');
	}
	putchar('\n');
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	n=500000;
	for(int i=1;i<=n;i++) lg[i]=__lg(i);
	int c=read(),t=read();
	while(t--) solve();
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

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
