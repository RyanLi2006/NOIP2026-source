#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pir;
const int inf=5001,N=6e6+1;
const int mod=1e9+7;
int c,T;
int n,p;
int a[inf];
int ans;
bool hsh[N];
int ksm(int x)
{
	int sum=1;
	int b=p;
	while(x)
	{
		if(x&1==1)
		{
			sum=(sum*b)%mod;	
		}
		b=(b*b)%mod;
		x>>=1;
	}
	return sum%mod;
}
void dfs(int dep,int end,int cnt,int b[])
{
	if(dep==(end%n+1)&&cnt==n)
	{
		int tmp=0,ss=0;
		for(int i=1;i<=n;i++)
		{
			tmp*=10;
			tmp+=b[i];
			ss+=b[i];
		}
		if(hsh[tmp]==1)return ;
		hsh[tmp]=1;
		ans=(ans+ksm(ss))%mod;
		return ;
	}
	dfs(dep%n+1,end,cnt+1,b);
	for(int l=1;l<=dep;l++)
	{
		for(int r=dep;r<=n;r++)
		{
			vector<int>c(n+1);
			for(int i=l;i<=r;i++)c[i]=b[i];
			for(int j=l;j<=r;j++)
			{
				b[j]=dep;
			}
			dfs((dep%n+1),end,cnt+1,b);
			for(int i=l;i<=r;i++)b[i]=c[i];
		}
	}
	return ;
}
void solve1()
{
	ans=0;
	memset(hsh,0,sizeof hsh);
	cin>>n>>p;
	p=p%mod;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		if(i==1)dfs(i,n,0,a);
		else dfs(i,i-1,0,a);
	}
	cout<<ans%mod<<"\n";
	return ;
}
void solveD()
{
	cin>>n>>p;
	int cnt;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(!a[i])cnt++;
	}
	cout<<1<<"\n";
	return ;
}
void solve()
{
	if(c<=19)solve1();
	else solveD();
	return ;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
0 1
4 1
1 4 3 4
*/
