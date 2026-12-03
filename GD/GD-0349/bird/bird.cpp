#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int w_opt,t,n,m,w_ans,x,a[5005],b[5005],w_pow[15000005],w_mod=1e9+7;
bool w_is[824005];
void w_dfs(int w_pos,int w_sum,int x)
{
	if(w_pos>n)
	{
		if(w_is[x])
//		{
//			printf("sum=%d:",w_sum);
//			for(int i=1;i<=n;i++)
//				printf("%d ",b[i]);
//			printf("\n");
			w_ans=(w_ans+w_pow[w_sum])%w_mod;
//		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[w_pos]=i;
		w_dfs(w_pos+1,w_sum+i,x*(n+1)+i);
	}
}
void f(const int w_fa[])
{
	int x=0;
	for(int p=1;p<=n;p++)
		x=x*(n+1)+w_fa[p];
	if(w_is[x])
		return;
	w_is[x]=1;
	x=0;
	for(int i=1;i<=n;i++)
		x+=w_fa[i];
	w_ans=(w_ans+w_pow[x])%w_mod;
	int a[8];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=1;k<j;k++)
				a[k]=w_fa[k];
			for(int k=j;k<=i;k++)
				a[k]=i;
			for(int k=i+1;k<=n;k++)
				a[k]=w_fa[k];
			for(int k=i;k<=n;k++)
			{
				a[k]=i;
				f(a);
			}
		}
	}
}
int main()
{
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&w_opt,&t);
	while(t--)
	{
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		w_pow[0]=1;
		for(int i=1;i<=n*n;i++)
			w_pow[i]=1LL*w_pow[i-1]*m%w_mod;
		x=n;
		for(int i=1;i<n;i++)
			x=x*(n+1)+n;
		for(int i=0;i<=x;i++)
			w_is[i]=0;
		w_ans=0;
		f(a);
//		w_dfs(1,0,0);
		printf("%d\n",w_ans);
	}
	return 0;
}
