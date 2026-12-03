#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,s,a[5005];
//int dp[5005][5005];
int len[5005],ans;
map<vector<int>,int>mp;
const int p=1e9+7;
int fst(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=res*x%p;
		x=x*x%p;
		y>>=1;
	}
	return res;
}
void dfs(vector<int> u)
{
	if(mp.find(u)!=mp.end())return;
	mp[u]=1;
	int o=0;
	for(int i=1;i<u.size();i++)o=(o+u[i])%(p-1);
	ans=(ans+fst(s,o))%p;
	vector<int>v=u;
	for(int i=1;i<u.size();i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=i;k<u.size();k++)
			{
				v=u;
				for(int l=j;l<=k;l++)v[l]=i;
				dfs(v);
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i,j,k;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>s;
		for(i=1;i<=n;i++)cin>>a[i];
		vector<int>u;
		u.push_back(0);
		ans=0;
		for(i=1;i<=n;i++)u.push_back(a[i]);
		dfs(u);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/