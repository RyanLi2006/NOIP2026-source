#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

const int mod=1e9+7;
const int N=5000;

int n,p;
int a[N+5];
set<vector<int>>s;

ll powmod(ll x,int y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}

void solve()
{
	cin>>n>>p;
	for(int i = 1;i<=n;i++)cin>>a[i];
	{
		vector<int>v;
		for(int i = 1;i<=n;i++)
			v.push_back(a[i]);
		s.insert(v);
	}
	s.insert({1,1,1});
	s.insert({1,1,3});
	s.insert({1,2,2});
	s.insert({1,2,3});
	s.insert({1,3,3});
	s.insert({2,2,2});
	s.insert({2,2,3});
	s.insert({2,3,3});
	s.insert({3,3,3});
	s.insert({3,2,3});
	s.insert({3,2,2});
	if(a[1]==0)
	{
		s.insert({0,2,2});
		s.insert({0,3,3});
		s.insert({0,2,3});
	}
	if(a[2]==0)
	{
		s.insert({1,0,3});
	}
	if(a[3]==0)
	{
		s.insert({1,2,0});
		s.insert({1,1,0});
		s.insert({2,2,0});
	}
	if(a[1]==0&&a[2]==0)
	{
		s.insert({0,0,3});
	}
	if(a[2]==0&&a[3]==0)
	{
		s.insert({1,0,0});
	}
	if(a[1]==0&&a[3]==0)
	{
		s.insert({0,2,0});
	}
	if(a[1]==0&&a[2]==0&&a[3]==0)s.insert({0,0,0});
	ll ans=0;
	for(auto v:s)
	{
		int cnt=0;
		for(auto pp:v)cnt+=pp;
		ans=(ans+powmod(p,cnt))%mod;
	}
	cout<<ans<<endl;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	int c;
	cin>>c>>t;
	while(t--){solve();}
	return 0;
}

