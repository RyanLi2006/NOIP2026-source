#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e5+10,LG=20,inf=1e18;
LL n,q,a[N],x[N],s[N];
LL lg[N],A[LG][N],B[LG][N];
inline LL qA(int l,int r)
{
	if(l>r) return inf;
	int t=lg[r-l+1];
	return min(A[t][l],A[t][r-(1<<t)+1]);
}
inline LL qB(int l,int r)
{
	if(l>r) return -inf;
	int t=lg[r-l+1];
	return max(B[t][l],B[t][r-(1<<t)+1]);
}

inline void read(LL &x)
{
	x=0; char c=getchar();
	bool f=0;
	while(c<'0'||c>'9') f|=(c=='-'),c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	if(f) x=-x;
}
unsigned char pol[20],top;
inline void write(LL x)
{
	if(!x) return putchar('0'),void();
	top=0;
	while(x) pol[++top]=x%10+48,x/=10;
	while(top) putchar(pol[top--]);
}
void solve()
{
	read(n),read(q);
	a[n+1]=inf,a[0]=inf;
	for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) read(x[i]);
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=0;i<=n;i++) A[0][i]=s[i]-a[i+1];
	for(int i=1;i<=n+1;i++) B[0][i]=s[i-1]+a[i-1];
	for(int i=1;(1<<i)<=n+1;i++)
		for(int j=0;j+(1<<i)-1<=n+1;j++)
			A[i][j]=min(A[i-1][j],A[i-1][j+(1<<(i-1))]),
			B[i][j]=max(B[i-1][j],B[i-1][j+(1<<(i-1))]);
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=q;i++)
	{
		LL brv,y,t;
		read(brv),read(y),read(t);
		LL L=lower_bound(x+1,x+n+1,y)-x,R=L-1;
		while(true)
		{
			if(min(a[L-1],a[R+1])>s[R]-s[L-1]+brv) break;
			int l=R-1,r=n+1,mid;
			while(l+1<r)
			{
				mid=(l+r)>>1;
				if(qA(R,mid)+brv>=s[L-1]) l=mid;
				else r=mid;
			}
			if(x[r+1]-y>t)
			{
				LL z=upper_bound(x+1,x+n+1,t+y)-x-1;
				R=max(z,R);
				break;
			}
			t-=x[r+1]-y;
			R=r;
			y=x[r+1];
			if(R==n) break;
			
			l=0,r=L+1;
			while(l+1<r)
			{
				mid=(l+r)>>1;
				if(qB(mid,L)<=s[R]+brv) r=mid;
				else l=mid;
			}
			if(y-x[l-1]>t)
			{
				LL z=lower_bound(x+1,x+n+1,y-t)-x;
				L=min(z,L);
				break;
			}
			t-=y-x[l-1];
			L=l;
			y=x[l-1];
			if(L==1) break;
		}
		write(s[R]-s[L-1]+brv);
		putchar(" \n"[i==q]);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LL c,T; read(c),read(T);
	while(T--) solve();
	return 0;
}
