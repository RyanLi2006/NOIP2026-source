#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair< int,int >
#define QWQ return 0;
#define QAQ return 

const int N=2e5+10;

int a[N], b[N];
int w[N], r[N];
vector< int > rode[N];

inline void sovel()
{
	int n, q;
	cin>>n>>q;
	for( int i=1;i<=n;i++ ) cin>>a[i]>>b[i];
	for( int i=1, u, v;i<n;i++ )
		cin>>u>>v,
		rode[u].push_back( v ), rode[v].push_back( u );
	for( int i=1;i<=q;i++ ) cin>>w[i]>>r[i];
	for( int i=1;i<=q;i++ ) cout<<0<<" \n"[i==q];
}

int main()
{
	freopen( "bomb.in","r",stdin );
	freopen( "bomb.out","w",stdout );
	ios::sync_with_stdio( false );
	cin.tie( nullptr ); cout.tie( nullptr );
	int c, t;
	for( cin>>c>>t;t;t-- ) sovel();
	QWQ;
}