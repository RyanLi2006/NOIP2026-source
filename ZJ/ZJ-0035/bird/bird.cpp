#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=(l); i<=(r); ++i)
#define rep_(i,l,r) for(int i=(l); i>=(r); --i)
typedef unsigned long long ull;
typedef vector<int> vi;
constexpr int N=85,mod=1e9+7;
int n,p,a[N],b[N],c[N],ans; set<vi> s;
void dfs(vi v)
{
	if(s.count(v)) return; s.insert(v);
	int mul=1; rep(i,0,n-1) mul=(ull)mul*b[v[i]]%mod;
	ans=(ans+mul)%mod;
	rep(i,1,n) rep(j,1,i)
	{
		vi w=v; rep(k,j,i) w[k-1]=i;
		dfs(w);
	}
	rep(i,1,n) rep(j,i+1,n)
	{
		vi w=v; rep(k,i,j) w[k-1]=i;
		dfs(w);
	}
}
void Solve()
{
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	b[0]=1; rep(i,1,n) b[i]=(ull)b[i-1]*p%mod;
	vi v; rep(i,1,n) v.emplace_back(a[i]);
	s.clear(),ans=0,dfs(v),cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T; cin>>T>>T;
	while(T--) Solve();
	return 0;
}