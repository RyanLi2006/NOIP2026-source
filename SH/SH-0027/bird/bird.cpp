#include <cstdio>
#include <queue>
using namespace std;
const long long mod=1e9+7;
const int N=5010;
int n;
int a[N];
int pown[N],pre_pow[N];
long long powP[N];
int tong[1000100];
int now[N];
inline int max(int a,int b) {
	return (a > b) ? a : b; 
}
inline int min(int a,int b) {
	return (a < b) ? a : b;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		long long p;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		int val=0;
		pown[1]=1;
		pre_pow[1]=1;
		for(int i=2;i<=n;i++)
		{
			pown[i]=pown[i-1]*(n+1);
			pre_pow[i]=pre_pow[i-1]+pown[i];
		}
		for(int i=1;i<=n;i++)
		{
			val+=pown[i]*a[i];
		}
		for(int i=0;i<=1000000;i++)
		{
			tong[i]=0;
		}
		queue <int> que;
		que.push(val);
		tong[val]=1;
		while(!que.empty())
		{
			int tmp=que.front();
			que.pop();
			for(int i=1;i<=n;i++)
			{
				now[i]=tmp%(n+1);
				tmp/=(n+1);
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=i;j<=n;j++)
				{
					int x=0;
					for(int k=1;k<i;k++) x+=pown[k]*now[k];
					for(int k=j+1;k<=n;k++) x+=pown[k]*now[k];
					for(int k=i;k<=j;k++)
					{
						int y=x+(pre_pow[j]-pre_pow[i-1])*k;
						if(tong[y]==0)
						{
							tong[y]=1;
							que.push(y);
						}
					}
				}
			}
		}
		long long ans=0;
		powP[0]=1;
		for(int i=1;i<=n*n;i++)
		{
			powP[i]=powP[i-1]*p%mod;
		}
		for(int i=0;i<=1000000;i++)
		{
			if(tong[i]==1)
			{
				int sum=0,tmp=i;
				for(int j=1;j<=n;j++)
				{
					sum+=tmp%(n+1);
					tmp/=(n+1);
				}
				ans=(ans+powP[sum])%mod;
			}
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
