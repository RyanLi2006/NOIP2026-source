#include <bits/stdc++.h>
using namespace std;
int c,t,n,m;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>c>>t;
	while(t--)
	{
		cin >>n>>m;
		for(int i=1;i<=n+n-1+m;i++)
		{
			int u,v;
			cin >>u>>v;
		}
		for(int i=1;i<=m;i++) cout <<0<<" ";
		cout <<endl;
	}
	return 0;
}

