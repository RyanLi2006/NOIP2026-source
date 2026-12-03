#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxN=10;
int a[maxN];
int n,p;
set<vector<int>> s;
vector<int> tmp(maxN);
int dfs(int now)
{
	if(now==n+1)
	{
		int sz=s.size();
		s.insert(tmp);
		if(s.size()==sz) return 0;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=tmp[i];
		return pow(p,sum);
	}
	for(int l=1;l<=n;l++)
	{
		for(int r=1;r<=n;r++)
		{
			for(int i=l;i<=r;i++) tmp[i]=now;
			dfs(now+1);
			for(int i=l;i<=r;i++) tmp[i]=a[i];
		}
	}
	return 0;
}
void exec()
{
	s.clear();
	int ans=0;
	cin>>n>>p;
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		tmp[i]=a[i];
		sum+=a[i];
	}
	s.insert(tmp);
	ans+=pow(p,sum);
	ans+=dfs(1);
	cout<<ans<<"\n";
} 
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) exec();
	
	return 0;
}
