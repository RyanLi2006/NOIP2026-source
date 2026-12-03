#include <cstdio>
#include <iostream>
using namespace std;
bool dp[13][(1<<13)][200][20];
const int N=2e5+10;
int fst[N],nxt[N*2],to[N*2],cnt,n;
bool flag[N];
int a[N],b[N]; 
long long ans=0;
void add(int x,int y)
{
	to[++cnt]=y;
	nxt[cnt]=fst[x];
	fst[x]=cnt;
}
void dfs(int x,int tot,long long sum=0)
{
	if(sum>=ans)
	{
		return;
	}
	if(x>tot)
	{
		ans=sum;
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(flag[x])
		{
			int num=0;
			for(int j=fst[i];j>0;j=nxt[j])
			{
				int k=to[j];
				if(flag[k])
				{
					num++;
				}
			}
			if(num<=1)
			{
				int maxn1=0,maxn2=0;
				for(int j=fst[i];j>0;j=nxt[j])
				{
					int k=to[j];
					if(!flag[k])
					{
						if(a[k]>=maxn1)
						{
							maxn2=maxn1;
							maxn1=a[k];
						}else
						{
							maxn2=max(maxn2,a[k]);
						}
					}
				}	
				flag[i]=1;			
				dfs(x+1,tot,max(sum,min(1ll*b[i],1ll*a[i]+maxn1+maxn2)));
				flag[i]=0;
			}
		}
	}
}
long long qry(int x)
{
//	cerr<<"*"<<x<<endl;
	int tot=0;
	for(int i=1;i<=n;i++)
	{
		if((x>>(i-1)&1)==0)
		{
			tot++;
			flag[i]=1;
		}else
		{
			flag[i]=0;
		}
	}
	ans=999999999999999999;
	dfs(1,tot);
	return ans;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	//too hard
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			fst[i]=0;
			scanf("%d%d",&a[i],&b[i]);
		}
		cnt=0;
		for(int i=1;i<n;i++)
		{
			int a,b;
			scanf("%d%d",&a,&b);
			add(a,b);
			add(b,a);
		} 
		while(q--)
		{
			int w,r;
			scanf("%d%d",&w,&r);
			w=min(w,150);
			r=min(r,15); 
			for(int i=0;i<=w;i++)
			{
				for(int j=0;j<=r;j++)
				{
					for(int k=0;k<=(1<<n)-1;k++)
					{
						for(int l=1;l<=n;l++)
						{
							dp[l][k][i][j]=0;
						}
					}
				}
			}
			for(int i=1;i<=n;i++)
			{
				dp[i][(1<<(i-1))][w][r]=1;
				dp[i][0][w][r]=1;
			}
			for(int i=w;i>=0;i--)
			{
				for(int j=r;j>=0;j--)
				{
					for(int k=0;k<=(1<<n)-1;k++)
					{
						for(int l=1;l<=n;l++)
						{
							if(dp[l][k][i][j])
							{
								dp[l][k][i-1][j]=1;
								dp[l][k][i][j-1]=1;
								if(i!=0)
								{
									for(int m=fst[l];m>0;m=nxt[m])
									{
										int s=to[m];
										dp[s][k|(1<<(s-1))][i-1][j]=1;
									}									
								}
								if(j!=0)
								{
									for(int m=1;m<=n;m++)
									{
										if((k>>(m-1))%2==1)
										{
											dp[m][k][i][j-1]=1;
										}
									}
								}
							}
						}
					}
				}
			}
			long long ans=999999999999999999;
			for(int j=0;j<=(1<<n)-1;j++)
			{
				bool flag=0;
				for(int i=1;i<=n;i++)
				{
					if(dp[i][j][0][0])
					{
						flag=1;
					}
				}
				if(flag)
				{
					ans=min(ans,qry(j));
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
