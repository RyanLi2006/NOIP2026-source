#include<bits/stdc++.h>
using namespace std;
constexpr int mod=1e9+7;
bool h[7][7][7][7][7][7],g[7][7][7][7][7][7];
void dfs(int a,int b,int c,int d,int e,int f)
{
	if(h[a][b][c][d][e][f])return;
	h[a][b][c][d][e][f]=1;
	for(int i=0;i<6;i++)
	{
		for(int j=i;j<6;j++)
		{
			for(int k=j;k<6;k++)
			{
				int x[6]{a,b,c,d,e,f};
				for(int ii=i;ii<=k;ii++)x[ii]=j+1;
				dfs(x[0],x[1],x[2],x[3],x[4],x[5]);
			}
		}
	}
}
int n,p,A[114];
inline int pw(long long x,int k)
{
	int ret=1;
	while(k)
	{
		if(k&1)ret=ret*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ret;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	dfs(0,0,0,0,0,0);
	int T;scanf("%*d %d",&T);while(T--)
	{
		scanf("%d %d",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",A+i);
		memset(g,0,sizeof(g));
		int ans=0;
		for(int a=0;a<=n;a++)for(int b=0;b<=(n>=2?n:0);b++)for(int c=0;c<=(n>=3?n:0);c++)for(int d=0;d<=(n>=4?n:0);d++)for(int e=0;e<=(n>=5?n:0);e++)for(int f=0;f<=(n>=6?n:0);f++)if(h[a][b][c][d][e][f])
		{
			int x[6]{a,b,c,d,e,f},sum=0;
			for(int i=0;i<n;i++)
			{
				if(x[i]==0)x[i]=A[i+1];
				sum+=x[i];
			}
			if(g[x[0]][x[1]][x[2]][x[3]][x[4]][x[5]])continue;
			g[x[0]][x[1]][x[2]][x[3]][x[4]][x[5]]=1;
			ans=(ans+pw(p,sum))%mod;
		}
		printf("%d\n",ans);
	}
	return 0;
}
