#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define int long long
const int N = 5010;
int a[N];
int n,p;
int P[N*N];
const int Mod = 1e9+7;
int c[N];
int b[N];
int ans;
void dfs(int num,int sum)
{
	if(num==n+1)
	{
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(int i=n;i>=1;i--)
		{
			if(c[i]==0)
			{
				if(b[i]) return;
			}
			
			int id=0; 
			for(int j=1;j<=i;j++)
			{
				if(c[j]==i&&b[j]!=i) 
				{
					id=j;
					break;
				}
			}
			if(id) 
			{
				for(int j=id;j<=i;j++)
				{
					b[j]=i;
				}
			}
			if(b[i]!=c[i])
				for(int j=c[i];j<=i;j++)
					b[j]=c[i];
		}
		for(int i=1;i<=n;i++)
			if(c[i]!=b[i])
				return;
		for(int i=1;i<=n;i++)
			cerr<<c[i]<<' ';
		cerr<<'\n';
		ans+=P[sum];
		ans%=Mod; 
		return;
	}
	else
	{
		for(int i=0;i<=n;i++)
		{
			c[num]=i;
			dfs(num+1,sum+i);
		}
	}
}
void solve1()
{
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	P[0]=1;
	for(int i=1;i<=n*n;i++)  P[i]=P[i-1]*p%Mod;
	dfs(1,0);
	cout<<ans<<'\n';
}
int C,_;
signed main()
{
 	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>_;
	while(_--) solve1();
	return 0;
}

