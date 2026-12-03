/*
Author: 蝴蝶
Start Coding: 9:35([68,100])
Finish Coding: 10:12([68,100])
Finish Debugging: 10:50([68,100])
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int c,t,n,q,a[N],x[N],s[N],stL[N][20],stR[N][20];
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int queryR(int u,int w)
{
	for(int i=19;~i;i--)if(stR[u][i]<=w)u+=(1<<i);
	return min(u,n+1);
}
int queryL(int u,int w)
{
	for(int i=19;~i;i--)if(stL[u][i]<=w)u-=(1<<i);
	return max(u,0ll);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		n=read();q=read();
		for(int i=1;i<=n;i++)for(int j=0;j<20;j++)stL[i][j]=stR[i][j]=0x66ccff66ccff0712;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			s[i]=a[i]+s[i-1];
			stR[i][0]=a[i]-s[i-1];
		}
		for(int i=1;i<=n;i++)x[i]=read();x[n+1]=0x66ccff66ccff0712;x[0]=0xee0000ee00000412;
		for(int i=1;i<20;i++)for(int j=1;j<=n-(1<<i-1);j++)stR[j][i]=max(stR[j][i-1],stR[j+(1<<i-1)][i-1]);
		for(int i=1;i<=n;i++)stL[i][0]=a[i]+s[i]-s[n];
		for(int i=1;i<20;i++)for(int j=(1<<i-1)+1;j<=n;j++)stL[j][i]=max(stL[j][i-1],stL[j-(1<<i-1)][i-1]);
		for(int i=1,b,y,r,L,R,tL,tR,nL,nR;i<=q;i++)
		{
			b=read();y=read();r=read();
			L=(R=lower_bound(x+1,x+n+1,y)-x)-1;
			for(;;)
			{
				tL=L;tR=R;if(R==n+1)break;
				nR=queryR(R,b-s[R-1]);
				if(x[nR]-y>r)
				{
					nR=upper_bound(x+1,x+n+1,y+r)-x;
					if(nR>R)b+=s[nR-1]-s[R-1];break;
				}
				r-=(x[nR]-y);
				b+=s[nR-1]-s[R-1];
				y=x[R=nR];if(!L)break;
				nL=queryL(L,b+s[L]-s[n]);
				if(y-x[nL]>r)
				{
					nL=lower_bound(x+1,x+n+1,y-r)-x-1;
					if(nL<L)b+=s[L]-s[nL];break;
				}
				r-=(y-x[nL]);
				b+=s[L]-s[nL];
				y=x[L=nL];
				if(tL==L&&tR==R)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
/*
性质：有效折返次数 O(logV) 
O(qlognlogV)
觉得有可能满分的原因是有效折返次数卡满很难（？ 
天依可爱 
*/
