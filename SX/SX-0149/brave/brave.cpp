#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int TT = 1;
int n,q;
long long x[maxn],a[maxn],cnt[maxn],lm[25][maxn],rm[25][maxn];//,lx[25][maxn],rx[25][maxn];
long long read()
{
	long long aaa=0,bbb=1;
	char ccc=getchar();
	while(ccc!=' '&&ccc!='\n'&&ccc!=EOF)
	{
		if('0'<=ccc&&ccc<='9')
			aaa=aaa*10+ccc-'0';
		else if(ccc=='-')
			bbb*=-1;
		ccc=getchar();
	}
	return aaa*bbb;
}
void solve()
{
	if(TT==0)
		TT++,TT--;
	for(int i=0;i<=n;i++)
		x[i]=a[i]=cnt[i]=0;
	for(int i=0;i<25;i++)
	{
		for(int j=0;j<=n;j++)
			lm[i][j]=rm[i][j]=0;//lx[i][j]=rx[i][j]=0;
		for(int j=0;j<=n;j++)
			lm[i][j]=rm[i][j]=1e9;//lx[i][j]=rx[i][j]=0;
	}
	n=read(),q=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),cnt[i]=cnt[i-1]+a[i];
	for(int i=1;i<=n;i++)
		x[i]=read();
	x[0]=-1e9;
	for(int i=1;i<=n;i++)
		lm[0][i]=a[i]-cnt[i-1],rm[0][i]=a[i]+cnt[i]-cnt[n];//,lx[0][i]=rx[0][i]=i;
	for(int i=1;(1LL<<i)<=n;i++)
		for(int j=1;j<=n-(1<<i)+1;j++)
		{
			lm[i][j]=max(lm[i-1][j],lm[i-1][j+(1<<i-1)]);
			//lx[i][j]=lm[i][j]==lm[i-1][j]?lx[i-1][j]:lx[i-1][j+(1<<i-1)];
			rm[i][j]=max(rm[i-1][j],rm[i-1][j+(1<<i-1)]);
			//rx[i][j]=rm[i][j]==rm[i-1][j+(1<<i-1)]?rx[i-1][j+(1<<i-1)]:rx[i-1][j];
		}
	for(int i=0;i<q;i++)
	{
		long long b=read(),y=read(),l,r,t=read();
		r=(l=lower_bound(x+1,x+n+1,y)-x)-1;
		t-=(b>=a[l]?x[r]-y:x[l]-y);
		for(bool j=b>=a[l];t>=0;j=!j)
		{
			long long k=0,p;
			if(j)
			{
				if(t<x[r+1]-x[l-1]||a[r+1]>b||l-1==n)
					break;
				p=r+1;
				while(p+(1<<k)-1<=n&&lm[k][p]+cnt[r]<=b&&x[p+(1<<k)-1]-x[l-1]<=t)
					k++;
				if(p+(1<<k)-1>n&&max(lm[k-1][p],lm[k-1][n-(1<<k-1)+1])+cnt[r]<=b)
				{
					b+=cnt[upper_bound(x+1,x+n+1,t+x[l-1])-x-1]-cnt[r];
					break;
				}
				k--;
				//while(lm[k][p]+cnt[r]>b)
				//	
				int c=upper_bound(x+1,x+n+1,t+x[l-1])-x-1,d=upper_bound(lm[k]+p,lm[k]+p+(1<<k),b-cnt[r])-lm[k]+(1<<k)-2;
				p=r,r=min(c,d);
				b+=cnt[r]-cnt[p],t-=x[r+1]-x[l-1];
			}
			else
			{
				if(t<x[r+1]-x[l-1]||a[l-1]>b||r==0)
					break;
				p=l-1;
				while(p>0&&rm[k][p]+cnt[n]-cnt[l-1]<=b&&x[r+1]-x[p]<=t)
					p-=1<<k,k++;
				if(p<=0&&max(rm[k-1][0],rm[k-1][p+(1<<k-1)])+cnt[n]-cnt[l-1]<=b)
				{
					b+=cnt[l-1]-cnt[lower_bound(x+1,x+n+1,x[r+1]-t)-x-1];
					break;
				}
				k--;
				int c=lower_bound(x+1,x+n+1,x[r+1]-t)-x,d=lower_bound(rm[k]+p,rm[k]+p+(1<<k),b-cnt[n]+cnt[l-1],[](int e,int f){return e>f;})-rm[k];
				p=l,l=max(c,d);
				b+=cnt[p-1]-cnt[l-1],t-=x[r+1]-x[l-1];
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
	//for(int i=1;i<=n;i++)
	//	printf("%lld:%lld ",a[i],x[i]);
	//printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	TT=read();
	TT=read();
	while (TT--)
		solve();
}
