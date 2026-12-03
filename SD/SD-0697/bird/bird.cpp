/*
Author: 蝴蝶
Start Coding: 12:07([4,8])
Finish Coding: 12:23([4,8])
Finish Debugging: 12:27([4,8])
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,m,fl,ans,res,sum,tmp[5003],s[5003],f[300000],g[300000];
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int getnum()
{
	int x=0;
	for(int i=1;i<=n;i++)x=x*(n+1)+tmp[i];
	return x;
}
void getarr(int x)
{
	for(int i=n;i;i--)
	{
		tmp[i]=x%(n+1);
		x/=(n+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		n=read();p=read();m=1;ans=0;
		for(int i=1;i<=n;i++)m*=(n+1);
		for(int i=0;i<m;i++)f[i]=g[i]=0;
		for(int i=1;i<=n;i++)tmp[i]=read();
		f[getnum()]=1;
		for(;;)
		{
			for(int i=0;i<m;i++)g[i]=f[i];
			for(int i=0;i<m;i++)if(f[i])
			{
				getarr(i);
				for(int j=1;j<=n;j++)s[j]=tmp[j];
				for(int j=1;j<=n;j++)for(int k=j;k<=n;k++)for(int l=j;l<=k;l++)
				{
					for(int o=1;o<=n;o++)tmp[o]=((o>=j&&o<=k)?l:s[o]);
					g[getnum()]=1;
				}
			}
			fl=1;
			for(int i=0;i<m;i++)if(f[i]!=g[i])fl=0;
			if(fl)break;
			for(int i=0;i<m;i++)f[i]=g[i];
		}
		for(int i=0;i<m;i++)if(f[i])
		{
			res=1;sum=0;getarr(i);
			for(int j=1;j<=n;j++)sum+=tmp[j];
			for(int j=1;j<=sum;j++)(res*=p)%=mod;
			(ans+=res)%=mod;
		}
		printf("%lld\n",ans);
	}
}
//我怎么只会这么点分，倒闭。 
