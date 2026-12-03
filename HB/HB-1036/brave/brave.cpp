#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[200005],b[200005],j,d[200005];
void dfs(int x,int y,int z,int t)
{
	//cout<<d[y]<<' '<<y<<' '<<z<<' '<<t<<'\n';
	if(y>n||y<1||t<0)
	{
		cout<<x<<' ';
		return;
	}
	if(d[y]==j)dfs(x,y+z,z,t-abs(b[y]-b[y+z]));
	else if(x>=a[y])
	{
		d[y]=j;
		dfs(x+a[y],y+z,z,t-abs(b[y]-b[y+z]));
	}
	else dfs(x,y-z,-z,t-abs(b[y]-b[y-z]));
}
signed main()
{
	//cout<<system("fc brave.out brave2.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		//if(j==5)cout<<n<<' '<<m<<'\n';
		for(int i=1;i<=n;i++)cin>>a[i],d[i]=0;
		for(int i=1;i<=n;i++)cin>>b[i];
		//if(j==5)
		//{
			//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
			//cout<<'\n';
			//for(int i=1;i<=n;i++)cout<<b[i]<<' ';
			//cout<<'\n';
		//}
		for(j=1;j<=m;j++)
		{
			int x,y,z;
			cin>>x>>y>>z;
			//if(j==5)cout<<x<<' '<<y<<' '<<z<<'\n';
			int o=lower_bound(b+1,b+n+1,y)-b;
			//cout<<o<<' ';
			dfs(x,o,1,z-(b[o]-y));
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
0 1
6 2
1 2 1 1 1 1 
-6 -4 -2 0 2 4 
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/
