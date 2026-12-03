#include<cstdio>
#include<algorithm>
#include<vector>
#include<map>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,a[N],n,p;
ll pw[N],ans;
map<int,bool> mp;
void dfs()
{
	int x=0;
	ll sum=1;
	for(int i=1;i<=n;i++)
	{
		sum=sum*pw[a[i]]%mod;
		x=x*(n+1)+a[i];
	}
	if(mp[x]) return;
	mp[x]=1,ans=(ans+sum)%mod;
	int b[7];
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<j;k++) a[k]=j;
			for(int k=j;k<=n;k++)
			{
				a[k]=j;
				dfs();
			}
			for(int k=1;k<=n;k++) a[k]=b[k];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&p);
		pw[0]=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			pw[i]=pw[i-1]*p%mod;
		}
		ans=0;
		dfs();
		mp.clear();
		printf("%lld\n",ans);
	}
	return 0;
}
