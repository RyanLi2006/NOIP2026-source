#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=1e9+7;
int ksm(int base, int power)
{
	int ans=1;
	while(power)
	{
		if(power&1) ans=ans*base%mod;
		base=base*base%mod;
		power>>=1;
	}
	return ans;
}
int n, p;
int calc(vector<int> &v)
{
	int ans=0;
	for(auto x:v) ans+=x;
	return ans;
}
int bfs(vector<int> st)
{
	queue<vector<int>> q;
	map<vector<int>, int> vis;
	q.push(st);
	vis[st]=1;
	int ans=ksm(p, calc(st));
	while(!q.empty())
	{
		vector<int> v=q.front();q.pop();
		vector<int> tmp=v;
		for(int l=0;l<n;l++)
		{
			for(int x=l;x<n;x++)
			{
				v=tmp;
				for(int i=l;i<x;i++) v[i]=x+1;
				for(int r=x;r<n;r++)
				{
					v[r]=x+1;
					if(!vis.count(v)) ans+=ksm(p, calc(v)), ans%=mod, vis[v]=1, q.push(v);
				}
			}
		}
	}
	return ans%mod;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		vector<int> v;
		for(int i=1, x;i<=n;i++) cin>>x, v.push_back(x);
		cout<<bfs(v)<<'\n';
	}
	return 0;
}