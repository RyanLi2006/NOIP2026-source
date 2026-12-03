#include<iostream>
#include<algorithm>
#include<set>
#include<vector>
#include<bitset>
using namespace std;
const int mod=1e9+7;
#define int long long
const int N=300+10;
set<int> s;
int mul[N],p[N];
int get(vector<int> &v)
{
	int res=0;
	for(int i=0;i<v.size();i++)
	{
		res+=p[i]*v[i];
	}
	return res;
}
int calc(vector<int> &v)
{
	int x=0;
	for(int i:v) x+=i;
	return mul[x];
}
int n,base;
int ans=0;
void dfs(vector<int> &v)
{
	int x=get(v);
	if(s.find(x)!=s.end()) return;
	s.insert(x);
	ans+=calc(v);
	ans%=mod;
	/*
	for(int i:v)
	{
		cout<<i<<' ';
	}
	cout<<'\n';*/
	for(int k=1;k<=n;k++)
	{
		for(int i=0;i<k;i++)
		{
			vector<int> v1=v;
			for(int _=i;_<=k-1;_++) v1[_]=k;
			for(int j=k-1;j<n;j++)
			{
				//vector<int> v1=v;
				v1[j]=k;
				dfs(v1);
			}
		}
	}
}
void solve()
{
	s.clear();
	ans=0;
	cin>>n>>base;
	vector<int> v;
	mul[0]=1;
	for(int i=1;i<N;i++) mul[i]=mul[i-1]*base%mod;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		v.push_back(x);
	}
	dfs(v);
	cout<<ans%mod<<'\n';
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(NULL);cout.tie(NULL);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(5201314);//为什么52013148 过不了大样例 
	for(int i=0;i<N;i++) p[i]=rand();
	int c,T;
	cin>>c>>T;
	while(T--) solve(); 
	return 0;
}

