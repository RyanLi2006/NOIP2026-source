#include <bits/stdc++.h>
using namespace std;

const int N=5e3+10,MOD=1e9+7;
long long a[N],b[N],ans;
map<int,int>mp;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		sort(b+n,b+n+1);
		for(int i=1;i<=p;i++)
		{
			int x,y;
			cin>>x>>y;
			cout<<b[n-x]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 16
1 1
0
2 1
0 0
3 1
0 0 0
4 1
0 0 0 0
5 1
0 0 0 0 0
6 1
0 0 0 0 0 0
7 1
0 0 0 0 0 0 0
8 1
0 0 0 0 0 0 0 0
9 1
0 0 0 0 0 0 0 0 0
10 1
0 0 0 0 0 0 0 0 0 0
11 1
0 0 0 0 0 0 0 0 0 0 0
12 1
0 0 0 0 0 0 0 0 0 0 0 0
13 1
0 0 0 0 0 0 0 0 0 0 0 0 0
14 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0
15 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 
16 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
*/
