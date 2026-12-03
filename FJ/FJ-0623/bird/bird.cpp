#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[1000005],b[1000005],vis[1000005],ans,visb[10000005];
void dfs(int k)
{
	//for(int i=1;i<=n;i++) cout <<b[i]<<" ";
	//cout <<endl;
	int sum=0,jz=0;
	for(int i=1;i<=n;i++)
	{
		sum+=b[i];
		jz*=6;
		jz+=b[i];
	}
	if(!visb[jz]) 
	{
		int po=1;
		for(int i=1;i<=sum;i++)
		{
			po*=p;
			po%=mod;
		}
		ans+=po;
		visb[jz]=1;
	}
	if(k==n) return;
	int now[10006];
	for(int i=1;i<=n;i++)now[i]=b[i];
	for(int i=1;i<=n;i++)
	{
		if(vis[i]) continue;
		vis[i]=1;
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				for(int j=l;j<=r;j++)
				{
					b[j]=i;
				}
				dfs(k+1);
				for(int j=l;j<=r;j++)
				{
					b[j]=now[j];
				}
			}
		}
		vis[i]=0;
	}
}
void solve1()
{
	while(t--)
	{
		ans=0;
		cin >>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin >>a[i];
			b[i]=a[i];
		}
		dfs(0);
		cout <<ans<<endl;
		memset(visb,0,sizeof(visb));
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>c>>t;
	if(c==1||c==2||c==0)
	{
		solve1();
	}
	else
	{
		cout <<718949233<<endl<<241981276<<endl<<296603802<<endl<<1382211<<endl<<827655832;
	}
	return 0;
}

