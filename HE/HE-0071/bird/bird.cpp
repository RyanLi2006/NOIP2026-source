#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,MOD=1e9+7;
int c,T,n,p,ans,a[N],b[N];
bool vis[N];
string ss;
map<string,bool>mp;
map<string,bool>::iterator is;
set<string>st[N];
set<string>::iterator it;
string str()
{
	string s=" ";
	for( int i=1 ; i<=n ; i++ )
		s+=(a[i]+'0');
	return s;
}
int num( string s )
{
	int sum=0;
	for( int i=1 ; i<=n ; i++ )
		sum+=s[i]-'0';
	return sum;
}
int ksm( int a , int b )
{
	int res=1;
	while( b )
	{
		if( b&1 )  res=res*a%MOD;
		a=a*a%MOD,b>>=1;
	}
	return res;
}
//void dfs( int x )
//{
//	if( x>n )
//	{
////		set<string>st[N];
////		set<string>::iterator it;
//		st[0].insert( ss );
//		for( int i=1 ; i<=n ; i++ )
//		{
//			for( int j=0 ; j<i ; j++ )
//			{
//				for( it=st[j].begin() ; it!=st[j].end() ; it++ )
//				{
//					string s=*it,t;
//					for( int l=1 ; l<=b[i] ; l++ )
//					{
//						for( int r=b[i] ; r<=n ; r++ )
//						{
//							t=s;
//							for( int k=l ; k<=r ; k++ )  t[k]=(b[i]+'0');
//							if( i==2 && b[i]==1 )  cout<<"t="<<t<<endl;
//							if( !mp.count(t) )
//							{
//								st[i].insert(t),mp[t]=true;
//								ans=( ans+ksm( p , num(t) ) )%MOD;
//							}
//						}
//					}
//				}
//			}
//		}
//		return ;
//	}
//	for( int i=1 ; i<=n ; i++ )
//	{
//		if( vis[i] )  continue;
//		vis[i]=true,b[x]=i;
//		dfs( x+1 );
//		vis[i]=false;
//	}
//}
signed main()
{
	freopen( "bird.in" , "r" , stdin );
	freopen( "bird.out" , "w" , stdout );
	cin>>c>>T;
	while( T-- )
	{
		cin>>n>>p;
		ans=0,mp.clear();
		for( int i=0 ; i<=n ; i++ )  st[i].clear();
		for( int i=1 ; i<=n ; i++ )  cin>>a[i];
//		ss=str(),mp[ss]=true;
//		st[0].insert( ss );
//		ans+=ksm( p , num(ss) );
//		dfs( 1 );
//		for( is=mp.begin() ; is!=mp.end() ; is++ )
//			cout<<is->first<<endl;
//		cout<<ans<<endl;
		string s=str();
		mp[s]=true,ans+=ksm( p , num(s) );
		st[0].insert( s );
		for( int i=1 ; i<=n ; i++ )
		{
			for( int j=0 ; j<i ; j++ )
			{
				for( it=st[j].begin() ; it!=st[j].end() ; it++ )
				{
					string s=*it,t;
					for( int l=1 ; l<=i ; l++ )
					{
						for( int r=i ; r<=n ; r++ )
						{
							t=s;
							for( int k=l ; k<=r ; k++ )  t[k]=(i+'0');
							if( !mp.count(t) )
							{
								st[i].insert(t),mp[t]=true;
								ans=( ans+ksm( p , num(t) ) )%MOD;
							}
						}
					}
				}
			}
		}
		for( int i=1 ; i<=n ; i++ )
		{
			for( int j=0 ; j<=n ; j++ )
			{
				if( i==j )  continue;
				for( it=st[j].begin() ; it!=st[j].end() ; it++ )
				{
					string s=*it,t;
					for( int l=1 ; l<=i ; l++ )
					{
						for( int r=i ; r<=n ; r++ )
						{
							t=s;
							for( int k=l ; k<=r ; k++ )  t[k]=(i+'0');
							if( !mp.count(t) )
							{
								st[i].insert(t),mp[t]=true;
								ans=( ans+ksm( p , num(t) ) )%MOD;
							}
						}
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
