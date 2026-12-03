#include <bits/stdc++.h>
using namespace std;
const long long inf=1e9+7;
int c,t;
int n,p;
int a[5005];
int s[5005],cnt=0;
int ss[5005];
long long ans;
long long f(int x,int y)
{
	long long z=1;
	while(y) z=(z*x)%inf,y--;
	return z;
}
bool check()
{
	for(int i=1;i<=n;i++)
		ss[i]=s[i];
	for(int o=1;o<=n;o++)
	{
		for(int i=1;i<=n;i++)
		{
			if(ss[i]==i||ss[i]==-1);
			{
				for(int j=i-1;j>=1;j--)
					if(ss[j]==i||ss[j]==-1) ss[j]=-1;
					else break;
				for(int j=i+1;j<=n;j++)
					if(ss[j]==i||ss[j]==-1) ss[j]=-1;
					else break;
			}
		}
	}
	
	/*for(int i=1;i<=n;i++)
		cout<<ss[i]<<" ";
	cout<<"\n";*/
	for(int i=1;i<=n;i++)
		if(ss[i]^-1&&ss[i]^a[i]) return 0;
	return 1;
}
void dfs(int x)
{
	if(x==n+1)
	{
		if(!check()) return;
		long long sum=0;
		for(int i=1;i<=n;i++)
			sum=(sum+s[i])%inf;
		ans=(ans+f(p,sum))%inf;
		return;	
	}
	for(int i=1;i<=n;i++)
	{
		s[++cnt]=i;
		dfs(x+1);
		s[cnt--]=0;	
	}
	if(a[x]==0)
	{
		s[++cnt]=0;
		dfs(x+1);
		s[cnt--]=0;	
	}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		for(int i=1;i<=n;i++)
			s[i]=0;
		cnt=0;
		scanf("%d %d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
 } 
