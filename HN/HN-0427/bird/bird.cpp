/*
Warning:
1. long long
2. Memory
3. TimeLimit
4. arraybonus
5. freopen
6. Samples
7. duipai
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define sec second
#define FOR(i,l,r) for(int i=l;i<=r;++i)
#define ROF(i,r,l) for(int i=r;i>=l;--i)
#define FORK(i,l,r,k) for(int i=l;i<=r;i+=k)
#define ROFK(i,r,l,k) for(int i=r;i>=l;i-=k)
#define uid795344 ios::sync_with_stdio(false),cin.tie(0)
int taskid;
constexpr int N=5005,mod=1e9+7;
int n,p;
map<vector<int>,int>mp;
void dfs(vector<int>a)
{
	if(mp[a])return ;
	int sum=0;
	for(auto x:a)sum+=x;
	mp[a]=sum;
	vector<int>rem=a;
	FOR(l,1,n)FOR(r,l,n)
	{
		FOR(i,l,r)
		{
			FOR(j,l,r)a[j]=i;
			dfs(a);
		}
		a=rem;
	}
}
int qpow(int x,int y=mod-2)
{
	int res=1;
	for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;
	return res;
}
map<int,int> valcnt;
void init()
{
}
void solve()
{
	if(taskid<=2)
	{
		mp.clear();
		cin>>n>>p;
		vector<int>a(n+1);
		FOR(i,1,n)cin>>a[i];
		dfs(a);
		int res=0;
		int sum=0;
		for(auto [z,a]:mp)res=(res+qpow(p,a))%mod;
		cout<<res<<'\n';
		//cout<<'\n';
		return ;
	}else cout<<qpow(n,n-1)<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	uid795344;
	int T=1;
	cin>>taskid;
	cin>>T;
	init();
	FOR(i,1,T)
	{
		solve();
	}
}
