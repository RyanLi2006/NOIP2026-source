#include<bits/stdc++.h>

#define ll long long

using namespace std;

ll C,T;
ll a,b;
ll c;
ll ans;

ll r();
ll LCs( ll x , ll y );

int main()
{
	freopen( "chord.in" , "r" , stdin );
	freopen( "chord.out" , "w" , stdout );
	
	C=r();
	T=r();
	while(T--)
	{
		a=r();
		b=r();
		
		if(a<b) swap(a,b);
		c=a-b;
		
		ans=LLONG_MAX;
		if( C<=9 || ( C>=13 && C<=15 ) )
		{
			for(ll x=0,y,z,g ; x<=c ; x++ )
			{
				y=a+x;
				z=b+x;
				g=LCs(y,z);
				ans = min( ans , g );
				if( g == y ) break;
			}
			cout<<ans<<endl;
			continue;
		}
		if( C>=10 && C<=12 )
		{
			cout<< a*b <<endl;
			continue;
		}
		if( C>=16 && C<=18 )
		{
			if( b <= c )
				cout << c*2 << endl;
			else
			{
				while( a%c!=0 && b%c!=0 )
				{
					a++;
					b++;
				}
				cout<< LCs(a,b) << endl;
			}
			continue;
		}
		if( c == 1 )
			ans = min( ans , a*b );
		if( a % b == 0 )
			ans = min( ans , a );
		if( b <= c )
			ans = min( ans , 2*c );
		if( __gcd( a , b ) == 1 )
			ans = min( ans , a*b );
		else
			ans = min( ans , LCs(a,b) );
		cout<<ans<<endl;
	}
	return 0;
}

ll LCs( ll x , ll y )
{
	return x*y/__gcd(x,y);
}

ll r()
{
	char c=getchar();
	ll flag=1;
	while( c<'0' || c>'9' )
	{
		if( c=='-' ) flag=-1;
		else flag=1;
		c=getchar();
	}
	ll x=0;
	while( c>='0' && c<='9' )
	{
		x = (x<<3) + (x<<1) + c - '0';
		c=getchar();
	}
	return x*flag;
}
