#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,mod=1e9+7;
int C,T,n,p,a[N];
ll ans;
map<vector<int>,int> mp;
int fp(ll b,int l)
{
	ll ans=1;
	while(l)
	{
		if(l&1) ans=ans*b%mod;
		b=b*b%mod;
		l>>=1;
	}
	return ans;
}
void solve()
{
	ans=0;
	mp.clear();
	cin>>n>>p;
	vector<pair<int,pair<int,int> > > ve;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++)
				ve.push_back({i,{j,k}});
	}
	sort(ve.begin(),ve.end());
	do
	{
		vector<int> a1;
		for(int i=1;i<=n;i++) a1.push_back(a[i]);
		if(!mp.count(a1))
		{
			int cnt=0;
			for(int v:a1) cnt+=v;
			ans=(ans+fp(p,cnt))%mod;
			mp[a1]=1;
		}
		for(int i=0;i<ve.size();i++)
		{
			for(int j=ve[i].second.first-1;j<ve[i].second.second;j++)
				a1[j]=ve[i].first;
			if(!mp.count(a1))
			{
				int cnt=0;
				for(int v:a1) cnt+=v;
				ans=(ans+fp(p,cnt))%mod;
				mp[a1]=1;
			}
		}
	}while(next_permutation(ve.begin(),ve.end()));
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin); 
	freopen("bird.out","w",stdout); 
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/