#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+10,mod=1e9+7;
int n,p;
vector<int>st;
map<vector<int>,int> mp;
int fpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)
			res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int get_sum(vector<int> ve)
{
	int tmp=0;
	for(auto i:ve)
		tmp+=i;
	return fpow(p,tmp);
}
void dfs(vector<int> ve)
{
	if(mp.find(ve)!=mp.end())
		return ;
	mp[ve]=get_sum(ve);
	vector<int> tmp;
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				tmp.clear();
				for(int i=1;i<=n;i++)
					tmp.push_back(ve[i-1]);
				for(int j=l;j<=r;j++)
					tmp[j-1]=i;
				dfs(tmp);	
			}
}
void clean(){mp.clear();st.clear();}
void solve()
{
	cin>>n>>p;
	for(int i=1,x;i<=n;i++)
	{
		cin>>x;
		st.push_back(x);
	}
	dfs(st);
	int ans=0;
	for(auto i:mp)
		ans=(ans+i.second)%mod;
	cout<<ans<<"\n";
	return clean();
}
signed main()
{ 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--)
		solve();
	return 0;
}