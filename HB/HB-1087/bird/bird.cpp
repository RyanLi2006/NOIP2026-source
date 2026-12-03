#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define int ll
#define For(i,l,r) for(int i=(l);i<=(r);i++)
#define Rof(i,l,r) for(int i=(l);i>=(r);i--)
const int MAXN=1e5+5,INF=0x3f3f3f3f,mod=1e9+7;
int n,p,ans;
vector<int> a;
int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
}
namespace A
{
	set<vector<int> > s;
	void dfs(vector<int> &a)
	{
		if(s.count(a)) return;
		int S=0;
		For(i,1,n) S+=a[i];
		s.insert(a),ans+=qpow(p,S);
		For(l,1,n)
			For(r,l,n)
				For(x,l,r)
				{
					vector<int> b=a;
					For(i,l,r) b[i]=x;
					dfs(b);
				}		
	}
	void sol()
	{
		cin>>n>>p,ans=0,a.resize(n+1);
		For(i,1,n) cin>>a[i];
		dfs(a);
		s.clear();
		cout<<ans<<endl;
	}
	void main()
	{
		int t;cin>>t;
		while(t--) sol();
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c;cin>>c;
	A::main();
	return 0;
}
