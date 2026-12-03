#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
int c,T;
int n; ll p;
set<basic_string<int>> ans;
inline ll quick_pow(ll a,ll b)
{
	ll ret=1;
	while(b)
	{
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
void dfs(int cur,basic_string<int> a)
{
	if(!cur) return;
	for(int i=1;i<=n;i++)
	{
		auto b=a;
		for(int j=i;j>=1;j--)
			for(int k=i;k<=n;k++)
			{
				for(int l=j;l<=k;l++) b[l]=i;
				cout<<cur<<' '<<i<<' '<<j<<' '<<k<<'\n'; 
				if(!ans.count(b)) ans.emplace(b),dfs(cur-1,b);
			}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		ans.clear();
		basic_string<int> a(n+1,0);
		for(int i=1;i<=n;i++) cin>>a[i];
		ans.emplace(a);
		dfs(35,a);
		ll Ans=0;
		for(auto vec:ans)
		{
			int S=0;
			for(int i=1;i<=n;i++) S+=vec[i];
			(Ans+=quick_pow(p,S))%=mod;
		}
		cout<<Ans<<'\n';
	}
	return 0;
}