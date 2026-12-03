#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e6+50;
const int mod=1e9+7;
int c,t;
int n,p;
int a[N];
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool vis[N];
int tu[N];
map<string,bool> mp;
int ans=0;
int b[N][10];
void dfs(int x)
{
	if(x==n+1)
	{
		int m=1;
		for(int i=1;i<=n;i++)
		{
			b[m][i]=a[i];
		}
		for(int i=1;i<=n;i++)
		{
			int p=m;
			for(int l=tu[i];l>=1;l--)
			{
				for(int r=tu[i];r<=n;r++)
				{
					for(int j=1;j<=p;j++)
					{
						m++;
						for(int k=1;k<=n;k++)b[m][k]=b[j][k];
						for(int k=l;k<=r;k++)b[m][k]=tu[i];
					}
				}
			}
		}
		int s=0;
		for(int i=1;i<=m;i++)
		{
			s=0;
			int h=0;
			string S="";
			for(int j=1;j<=n;j++)
			{
				s+=b[i][j];
				S+=char('0'+b[i][j]);
			}
//			cout<<qpow(p,s)<<' ';
			if(!mp.count(S))
			{
				ans=(ans+qpow(p,s))%mod;
				mp[S]=1;
//				cout<<S<<'\n';
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i])continue;
		tu[x]=i;
		vis[i]=1;
		dfs(x+1);
		vis[i]=0;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		mp.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		ans=0;
		dfs(1); 
		cout<<ans<<'\n';
	}
	return 0;
}

