#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ch,num,minn,ans;
signed main()
{
	freopen( "chord.in" , "r" , stdin );
	freopen( "chord.out" , "w" , stdout );
	cin>>c>>T;
	while( T-- )
	{
		cin>>a>>b;
		if( a>b )  swap( a , b );
		num=b-a;
		if( num==0 )  cout<<a<<endl;
		else if( num==1 )  cout<<a*b<<endl;
		else
		{
			minn=1e18;
			for( int i=1 ; i*i<=num ; i++ )
			{
				if( num%i )  continue;
				if( i>=a )  minn=min( minn , i );
				if( num/i>=a )  minn=min( minn , num/i );
			}
			if( minn==1e18 )
			{
				int d=a/num;
				if( a%num )  d++;
				ch=d*num-a;
			}
			else  ch=minn-a;
			a+=ch,b+=ch;
			ans=1ll*a*b/__gcd( a , b );
			cout<<ans<<endl;
		}
	}
	return 0;
}
