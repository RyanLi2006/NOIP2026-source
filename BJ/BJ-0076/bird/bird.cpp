#include<bits/stdc++.h>
using namespace std;

#define LL long long
const int N=5e3+5;
const LL md=1e9+7;
#define lowbit(x) (x&(-x))

int c,t;
int n,B;
int a[N];int b[10];
LL sum[1000+5];int pw[15];LL pw2[15];
LL dp[17][(1<<16)+5];
void upd(LL &x,LL y)
{
	x=(x+y)%md;
}
int hsh()
{
	int res=0;
	for (int i=1;i<=n;i++)
	{
		res=res+a[i]*pw[i];
	}
	// printf("hash:%d\n",res);
	return res;
}
set<int>st;
void dfs(int x,int val)
{
	if (x>n+1)return;
	st.insert(val);
	for (int p=1;p<=n;p++)
	{
		for (int l=1;l<=p;l++)
		{
			for (int r=max(p,l);r<=n;r++)
			{
				int tmp=val;
				for (int i=l;i<=r;i++)
				{
					int base=val%pw[i+1]/pw[i];
					tmp-=base*pw[i];
					tmp+=pw[i]*p;
				}
				dfs(x+1,tmp);
			}
		}
	}
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&B);
		for (int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		if (c==3)
		{
			LL pw=B;
			for (int i=1;i<=1000;i++,pw=pw*B%md)
			{
				sum[i]=sum[i-1]+pw;
			}
			dp[0][0]=1;
			for (int i=1;i<=n;i++)
			{
				for (int j=0;j<(1<<i);j++)
					dp[i][j]=0;
				int wi=(1<<(i-1));
				for (int j=0;j<(1<<(i-1));j++)
				{
					// printf("dp[%d][%d]=%lld\n",i-1,j,dp[i-1][j]);
					int mx=0;
					for (int k=j;k;k-=lowbit(k))
						mx=max(mx,1+__lg(lowbit(k)));
					// printf("mx:%d\n",mx);
					for (int k=j;;k=(k-1)&j)
					{
						int lft=j^k;
						int cnt=__builtin_popcount(k);
						LL tmp=cnt?sum[cnt*i]-sum[cnt*i-1]:1,tmp2=sum[i]-sum[mx];
						//b_i<=i
						// printf("tmp2:%lld\n",tmp2);
						upd(dp[i][lft],dp[i-1][j]*tmp%md*tmp2);
						//b_i>i	
						upd(dp[i][lft^wi],dp[i-1][j]*tmp);
						if (!k)break;
					}
				}
			}
			printf("%lld\n",dp[n][0]);
			continue;
		}
		if (c==4||c==5)
		{
			LL pw=B;
			for (int i=1;i<=1000;i++,pw=pw*B%md)
			{
				sum[i]=sum[i-1]+pw;
			}
			dp[0][0]=1;
			for (int i=1;i<=n;i++)
			{
				for (int j=0;j<(1<<i);j++)
					dp[i][j]=0;
				int wi=(1<<(i-1));
				for (int j=0;j<(1<<(i-1));j++)
				{
					// printf("dp[%d][%d]=%lld\n",i-1,j,dp[i-1][j]);
					int mx=0;
					for (int k=j;k;k-=lowbit(k))
						mx=max(mx,1+__lg(lowbit(k)));
					// printf("mx:%d\n",mx);
					for (int k=j;;k=(k-1)&j)
					{
						int lft=j^k;
						int cnt=__builtin_popcount(k);
						LL tmp=cnt?sum[cnt*i]-sum[cnt*i-1]:1,tmp2=sum[i]-sum[mx];
						//b_i<=i
						// printf("tmp2:%lld\n",tmp2);
						upd(dp[i][lft],dp[i-1][j]*tmp%md*tmp2);
						//b_i>i	
						upd(dp[i][lft^wi],dp[i-1][j]*tmp);
						if (j==0)
							upd(dp[i][0],dp[i-1][j]);
						if (!k)break;
					}
				}
			}
			printf("%lld\n",dp[n][0]);
			continue;
		}
		if (c<=2)
		{
			pw[0]=1;pw2[0]=1;
			for (int i=1;i<=7;i++)
			{
				pw[i]=pw[i-1]*7;
			}
			for (int i=1;i<=100;i++)
				pw2[i]=pw2[i-1]*B%md;
			st.clear();
			dfs(1,hsh());
			LL ans=0;
			for (int val:st)
			{
				int cnt=0;
				for (int i=1;i<=n;i++)
				{
					cnt+=val%pw[i+1]/pw[i];
				}
				ans+=pw2[cnt];
			}
			ans%=md;
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}