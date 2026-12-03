#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,b,y,r,flag,a[N],x[N],d[N],sum[N];
map<int,int>mp;
map< pair<int,int>,bool >dp;
set<int>st,nst;
signed main()
{
	freopen( "brave.in" , "r" , stdin );
	freopen( "brave.out" , "w" , stdout );
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while( T-- )
	{
		cin>>n>>q;
		if( 15<=c && c<=17 )
		{
			for( int i=1 ; i<=n ; i++ )
			{
				cin>>a[i];
				d[i]=max( d[i-1] , ( sum[i-1]>=a[i] ? 0 : a[i]-sum[i-1] ) );
				sum[i]=sum[i-1]+a[i];
			}
			for( int i=1 ; i<=n ; i++ )  cin>>x[i];
			for( int i=1 ; i<=q ; i++ )
			{
				cin>>b>>y>>r;
				int id1=upper_bound( d+1 , d+1+n , b )-d-1;
				int id2=upper_bound( x+1 , x+1+n , y+r )-x-1;
				int id=min( id1 , id2 );
				if( i<q )  cout<<b+sum[id]<<" ";
				else  cout<<b+sum[id];
			}
			cout<<endl;
			continue;
		}
//		if( 18<=c && c<=19 )
//		{
//			for( int i=1 ; i<=n ; i++ )  cin>>a[i];
//				d[i]=max( d[i-1] , ( sum[i-1]>=a[i] ? 0 : a[i]-sum[i-1] ) );
//				sum[i]=sum[i-1]+a[i];
//			for( int i=1 ; i<=n ; i++ )  cin>>x[i];
//			for( int i=1 ; i<=q ; i++ )
//			{
//				cin>>b>>y>>r;
//				if( i==1 )
//				{
//					
//				}
//				int id1=upper_bound( d+1 , d+1+n , b )-d-1;
//				int id2=upper_bound( x+1 , x+1+n , y+r )-x-1;
//				int id=min( id1 , id2 );
//				if( i<q )  cout<<b+sum[id]<<" ";
//				else  cout<<b+sum[id];
//			}
//			cout<<endl;
//			continue;
//		}
		st.clear(),nst.clear(),mp.clear();
		for( int i=1 ; i<=n ; i++ )  cin>>a[i];
		for( int i=1 ; i<=n ; i++ )
			cin>>x[i],mp[x[i]]=a[i];
		for( int i=1 ; i<=q ; i++ )
		{
			cin>>b>>y>>r;
			dp.clear(),flag=1;
			for( int i=1 ; i<=n ; i++ )
				st.insert( x[i] ),nst.insert( -x[i] );
			while( r )
			{
				int id;
				if( flag )
				{
					id=*st.upper_bound( y );
					if( st.upper_bound( y )==st.end() )  break;
					if( dp.count( { b , id } ) )  break;
					if( r<id-y )  break;
					if( b>=mp[id] )  b+=mp[id],st.erase(id),nst.erase(-id);
					else  flag^=1,dp[ { b , id } ]=true;
					r-=id-y,y=id;
				}
				else
				{
					id=-*nst.upper_bound( -y );
					if( nst.upper_bound( -y )==nst.end() )  break;
					if( dp.count( { b , id } ) )  break;
					if( r<y-id )  break;
					if( b>=mp[id] )  b+=mp[id],st.erase(id),nst.erase(-id);
					else  flag^=1,dp[ { b , id } ]=true;
					r-=y-id,y=id;
				}
			}
			if( i<q )  cout<<b<<" ";
			else  cout<<b;
		}
		cout<<endl;
	}
	return 0;
}
