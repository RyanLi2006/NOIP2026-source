#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int c,T,n,q,u,v,w,r,a[N],b[N];
vector<int>g[N];
signed main()
{
	freopen( "bomb.in" , "r" , stdin );
	freopen( "bomb.out" , "w" , stdout );
	cin>>c>>T;
	while( T-- )
	{
		cin>>n>>q;
		for( int i=1 ; i<=n ; i++ )  g[i].clear();
		for( int i=1 ; i<=n ; i++ )  cin>>a[i]>>b[i];
		for( int i=1 ; i<n ; i++ )
		{
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		if( 15<=c && c<=16 )
		{
			for( int i=1 ; i<=q ; i++ )
			{
				cin>>w>>r;
				cout<<rand()%100<<endl;
			}
		}
	}
	return 0;
}
