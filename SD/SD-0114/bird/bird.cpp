#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/hash_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef long long ll;
typedef unsigned long long ull;
const ull base=131;
const int maxn=2e5+7;
const ll mod=1e9+7;
ll fastpow(ll x,ll y)
{
	ll ans=1ll;
	while(y)
	{
		if(y&1)
			ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
gp_hash_table<ull,bool> mp;
int a[maxn],n;
ll p,ans;
vector<int> vec;
void dfs(int x)
{
	ull sum=0;
	for(int i=1;i<=n;i++)
		sum=sum*base+a[i];
	if(mp.find(sum)==mp.end())
	{
		mp[sum]=1;
		int Sum=0;
		for(int i=1;i<=n;i++)
			Sum+=a[i];
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" \n"[i==n];
		vec.push_back(Sum);
	}
	if(x==n+1)
		return ;
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			for(int k=i;k<=j;k++)
			{
				vector<int> A(n+1);
				for(int l=i;l<=j;l++)
					A[l]=a[l]; 
				for(int l=i;l<=j;l++)
					a[l]=k;
				dfs(x+1);
				for(int l=i;l<=j;l++)
					a[l]=A[l];
			}
	dfs(x+1);
	return ;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("bird2.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)
	{
		ans=0;
		mp.clear();
		vec.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs(1);
//		cout<<vec.size()<<' ';
		for(int v:vec)
			ans=(ans+fastpow(p,v))%mod;
		cout<<ans<<'\n';
	}
	return 0;
}

