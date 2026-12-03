#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define fi first
#define se second
//
const int N=1e5+12,mod=1e9+7;
int C,T,ans,n,p,b[10],h[100][3]={{0,0,0},{0,0,3},{0,2,0},{0,2,2},{0,2,3},{0,3,3},{1,0,0},{1,0,3},{1,1,0},{1,1,1},{1,1,2},{1,1,3},
	{1,2,0},{1,2,1},{1,2,2},{1,2,3},{1,3,3},{2,2,0},{2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
pii l[100]={{0,0},{0,2},{1,0},{1,1},{1,2},{2,2}};
struct node{
	int a[3];
	bool operator<(const node&oth)const {
	if(a[0]!=oth.a[0])return a[0]<oth.a[0];
	if(a[1]!=oth.a[1])return a[1]<oth.a[1];
	return a[2]<oth.a[2];
	
	}
};
int v[N];
void solve()
{
	ans=0;
	set<node>s;
	cin>>n>>p;
	v[0]=1;
	rep(i,1,1000)v[i]=v[i-1]*p%mod;
	if(n==1)
	{
		cin>>b[0];
		set<int>g;
		g.insert(b[0]);
		g.insert(1);
		for(auto x:g)
			(ans+=v[x])%=mod;
		cout<<ans<<'\n';
		return ;
	}
	if(n==2)
	{
		cin>>b[0]>>b[1];
		set<pii>g;
		rep(i,0,5)
		{
			int x=l[i].fi,y=l[i].se;
			g.insert({x?x:b[0],y?y:b[1]});
		}
		for(auto u:g)
		{
			int x=u.fi,y=u.se;
			(ans+=v[x+y])%=mod;
		}
		cout<<ans<<'\n';
		return ;
	}
	rep(i,0,2)cin>>b[i];
	rep(i,0,24)
	s.insert({h[i][0]?h[i][0]:b[0],h[i][1]?h[i][1]:b[1],h[i][2]?h[i][2]:b[2]});
	for(auto u:s)
	{
		int res=0;
		rep(i,0,2)res+=u.a[i];
		(ans+=v[res])%=mod;
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--)solve(); 
	
	return 0;
}