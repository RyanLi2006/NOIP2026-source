#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,g,ans;
vector<pair<int,int>> fac;
void dfs(int now,int val)
{
	if(now==fac.size())
	{
		ans=min(ans,((a+val-1)/val)*((b+val-1)/val)*val);
		return;
	}
	dfs(now+1,val);
	for(int i=1,p=fac[now].first;i<=fac[now].second;i++,p*=fac[now].first)
		dfs(now+1,val*p);
}
void sol()
{
	cin>>a>>b,ans=a*b;
	if(a==b){cout<<a<<'\n'; return;}
	g=abs(a-b),fac.clear();
	if(g==1){cout<<a*b<<'\n'; return;}
	for(int i=2,sum=0;i<=sqrt(g);i++,sum=0)
		if(g%i==0)
		{
			while(g%i==0) sum++,g/=i;
			fac.push_back({i,sum});
		}
	if(g>1) fac.push_back({g,1});
	dfs(0,1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--) sol();
}
