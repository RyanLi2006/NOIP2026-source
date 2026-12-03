#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
constexpr int N=25;
int n;
constexpr ll mod=1e9+7;
ll qpow(ll v,ll k)
{
	ll res=1;
	for(;k;k>>=1)
	{
		if(k&1) res=res*v%mod;
		v=v*v%mod;
	}
	return res;
}
vector<int> a,p;
int c,T,k;
unordered_map<ull,ll> ans;
void dfs(int pos,vector<int> &arr)
{
	if(pos==n+1)
	{
		ull v=0;ll s=0;
		for(int i=1;i<=n;i++) v=v*19260817,s+=arr[i];
		ans[v]=qpow(k,s);
		return;
	}
	dfs(pos+1,arr);
	for(int i=1;i<=n;i++)
	{
		vector<int> x=arr;
		for(int j=1;j<=p[pos];j++)
		{
			for(int o=p[pos];o<=n;o++)
			{
				for(int tt=j;tt<=o;tt++) x[tt]=p[pos];
				dfs(pos+1,x);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>k;
		ans.clear();
		a.resize(n+1),p.resize(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int j=1;j<=n;j++) p[j]=j;
		ll lim=1,cnt=0;
		for(int i=1;i<=n;i++) lim*=i;
		do dfs(1,a),next_permutation(p.begin()+1,p.end()),++cnt;	
		while(cnt<lim);
		ll res=0;
		for(auto p:ans) res=(res+p.second)%mod;
		cout<<res<<'\n';
	}
	
	return 0;
}

