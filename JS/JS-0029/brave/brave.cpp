#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x1f1f1f1f1f1f1f1fll;
inline int read()
{
	int x=0,f=0,ch;
	while(1)
	{
		ch=getchar();
		if(ch=='-') f=1;
		if('0'<=ch && ch<='9') break;
	}
	while(1)
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
		if('0'>ch || ch>'9') break;
	}
	return f?-x:x;
}
int n,m;
int a[500020],X[500020];
int sum[500020];
int mx[20][500020];
int ans[500020];
int getR(int x,int v)
{
	if(x==n+1) return x;
	int k=__lg(n-x+1);
	for(int i=k;i>=0;i--) if(x+(1<<i)-1<=n && mx[i][x]<=v) v+=sum[x+(1<<i)-1]-sum[x-1],x+=1<<i;
	return x;
}
int getL(int x,int v)
{
	if(x==0) return x;
	int k=__lg(x);
	for(int i=k;i>=0;i--) if(x>=(1<<i) && mx[i][x-(1<<i)+1]<=v) x-=1<<i,v+=sum[x+(1<<i)]-sum[x];
	return x;
}
int solve(int b,int x,int t)
{
	int L=lower_bound(X,X+n+2,x)-X-1,R=L+1,cur=b;
	//~ printf("L=%lld R=%lld\n",L,R);
	while(1)
	{
		while(1)
		{
			if(cur<a[L] && cur<a[R]) return cur;
			int r=getR(R,cur);
			if(t<X[r]-x)
			{
				R=max(R,(int)(upper_bound(X,X+n+2,x+t)-X));
				//~ printf("R=%lld\n",R);
				return b+sum[R-1]-sum[L];
			}
			t-=X[r]-x;R=r;x=X[R];cur=b+sum[R-1]-sum[L];
			if(R==n+1) return cur;
			if(cur<a[R]) break;
		}
		while(1)
		{
			int l=getL(L,cur);
			if(t<x-X[l])
			{
				L=min(L,(int)(lower_bound(X,X+n+2,x-t)-X-1));
				return b+sum[R-1]-sum[L];
			}
			t-=x-X[l];L=l;x=X[L];cur=b+sum[R-1]-sum[L];
			if(L==0) return cur;
			if(cur<a[L]) break;
		}
	}
}
void solve(int cas)
{
	n=read();m=read();
	X[0]=-inf;X[n+1]=inf;
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i],mx[0][i]=a[i];
	for(int k=1;k<=18;k++) for(int i=1;i+(1<<k)-1<=n;i++) mx[k][i]=max(mx[k-1][i],mx[k-1][i+(1<<(k-1))]);
	for(int i=1;i<=n;i++) X[i]=read();
	for(int i=1,b,x,t;i<=m;i++)
	{
		b=read();x=read();t=read();
		ans[i]=solve(b,x,t);
	}
	for(int i=1;i<=m;i++) printf("%lld ",ans[i]);
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tid,t;
	cin>>tid>>t;
	int cas=0;
	while(t--) solve(++cas);
}
