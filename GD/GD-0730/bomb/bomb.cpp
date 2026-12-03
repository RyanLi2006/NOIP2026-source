#include<bits/stdc++.h>
#define ll long long
using namespace std;
int g,t;
int n,m;
int ma=0;
void solve()
{
	cin>>n>>m; 
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		ma=max(ma,x);
	}
	for(int i=1;i<=n-1;i++)
	{
		int x,y;
		cin>>x>>y;
	}
	for(int i=1;i<=m;i++)
	{
		int x,y;
		cin>>x>>y;
		if(x>2*n)
		{
			cout<<0<<" ";
		}
		else
		cout<<ma<<" ";
	}
	ma=0;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>g>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
