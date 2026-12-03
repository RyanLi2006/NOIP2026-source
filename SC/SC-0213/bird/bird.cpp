#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<map>
#define int long long
#define endl '\n'
using namespace std;
const int MOD=1e9+7;
int C,T,N,P,A[5000],ans;
map<vector<int>,bool> mp;
int quick_pow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)
		{
			res=res*x%MOD;
		}
		x=x*x%MOD;y>>=1;
	}
	return res;
}
void dfs(vector<int> ve)
{
	if(mp[ve])
	{
		return;
	}
	mp[ve]=1;int sum=0;
	for(int i=1;i<=N;i++)
	{
		sum=(sum+ve[i])%MOD;
	}
	ans=(ans+quick_pow(P,sum))%MOD;
	for(int i=1;i<=N;i++)
	{
		for(int l=i;l;l--)
		{
			for(int r=i;r<=N;r++)
			{
				vector<int> vec=ve;
				for(int k=l;k<=r;k++)
				{
					vec[k]=i;
				}
				dfs(vec);
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		vector<int> ve;
		mp.clear();cin>>N>>P;
		ve.push_back(0);ans=0;
		for(int i=1;i<=N;i++)
		{
			cin>>A[i];ve.push_back(A[i]);
		}
		dfs(ve);cout<<ans<<endl;
	}
	return 0;
}
/*
Name: 
Copyright: 
Author: The Pioneer,The Concluder
Date: 18/08/26 10:10
Description: 
*/
/*
//freopen("bird.in","r",stdin);
//freopen("bird.out","w",stdout);
freopen("bird1.in","r",stdin);
freopen("bird.out","r",stdin);
freopen("bird.in","w",stdin);
freopen("bird.out","r",stdout);
*/