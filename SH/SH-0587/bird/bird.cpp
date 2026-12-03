#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p;
int A[100][10000],a[5005];
const int mod=1e9+7;
int Pow(int x,int b,int k)
{
	int Ans=1;
	int tmp=x;
	while(b)
	{
		if(b%2==1)Ans=Ans*tmp%k;
		tmp=tmp*tmp%k;
		b/=2;
	}
	return Ans;
}
int ans;
void dfs(int step,int sum)
{
	if(A[step][sum])
	{
		ans+=A[step][sum];
		return;
	}
	if(step>n)
	{
		int ttt=Pow(p,sum,mod);
		ans+=ttt;
		A[step][sum]=ttt;
		return;
	}
	for(int i = 0;i <= n;i++)
	{
		dfs(step+1,sum+i); 
	}
}
void solve()
{
	cin>>n>>p;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
	}
	ans=0;
	for(int i = 1;i <= n;i++)
	{
		for(int j = 0;j <= n*n;j++)
		{
			A[i][j]=0;
		}
	}
	dfs(1,0);
	cout<<ans<<endl;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
