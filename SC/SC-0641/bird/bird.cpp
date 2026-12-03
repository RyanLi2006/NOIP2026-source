#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const ll mod=1e9+7;
ll c,t;
ll n,p;
ll a[5005];
string s;
map<string,bool>mp;
ll res;
ll qmi(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void sol(string s)
{
	ll df=0;
	for(int i=0;i<n;i++)
	{
		df+=s[i]-'0';
	}
	res=(res+qmi(p,df))%mod;
	return ;
}
void dfs(string s)
{
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<=i;j++)
		{
			for(int k=i;k<n;k++)
			{
				string l=s;
				for(int nm=j;nm<=k;nm++)
				{
					l[nm]=(i+1)+'0';
				}
				if(mp.count(l))continue;
				sol(l);
				mp[l]=1;
				dfs(l);
			}
		}
	}
	return ;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		res=0;
		mp.clear();
		s="";
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s+=(a[i]+'0');
		}
		mp[s]=1;
		sol(s);
		dfs(s);
		cout<<res<<"\n";
	 } 
	return 0;
}