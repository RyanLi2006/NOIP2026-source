// bird.cpp
#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define int ll
const int mod=1e9+7;
set<vector<int>> to;
void dfs(vector<int> a)
{
	if(to.count(a)) return;
	to.insert(a);
	int n=a.size();
	for(int l=0;l<n;l++)
	{
		for(int r=l;r<n;r++)
		{
			for(int x=l+1;x<=r+1;x++)
			{
				vector<int> b=a;
				for(int i=l;i<=r;i++) b[i]=x;
				dfs(b);
			}
		}
	}
}
int pw[1000000];
bool Med;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	int c,tc;cin>>c>>tc;
	while(tc--)
	{
		to.clear();
		int n,p,ans=0;cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=p*pw[i-1]%mod;
		vector<int> a(n);
		for(int& x:a) cin>>x;
		dfs(a);
		for(auto v:to)
		{
			int sm=0;
			for(int i:v) sm+=i;
			ans=(ans+pw[sm])%mod;
		}
		cout<<ans<<"\n";
	}
//	cerr<<clock()/1000.0<<" ms"<<"\n";
}

/*
0 1
3 1
1 2 3

14


0 1
2 1
1 2

3

sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale sale
migrate migrate migrate migrate migrate migrate migrate migrate migrate migrate migrate migrate migrate
*/
