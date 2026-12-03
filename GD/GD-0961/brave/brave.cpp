#include<bits/stdc++.h>

#define ll long long

#define pll pair<ll,ll>
#define f first
#define s second

using namespace std;

const int N=5e5+10;
ll C,T;
ll n,q;
pll a[N];

ll r();
ll Finde( ll x );

int main()
{
	freopen( "brave.in" , "r" , stdin );
	freopen( "brave.out" , "w" , stdout );
	
	C=r();
	T=r();
	
	ll b,y,t,L,R;
	bool flag=0,h=1;
	ll x;
	while(T--)
	{
		n=r();
		q=r();
		
		for( ll i=1 ; i<=n ; i++ )
			a[i].f=r();
		for( ll i=1 ; i<=n ; i++ )
			a[i].s=r();
		
		while(q--)
		{
			b=r();
			y=r();
			t=r();
			
			L = Finde(y);
			if(a[L].s>y) L--;
			else if(a[L+1].s<y) L++;
			R = L+1;
			
			h=1;
			flag=0;
			
			while( t )
			{
				if(h)
				{
					if( R>n )
						break;
					x = abs( y-a[R].s );
					
					if( t-x < 0 )
						break;
					
					t-=x;
					y=a[R].s;
					if( b >= a[R].f )
					{
						b += a[R].f;
						R++;
						flag=0;
						
						if( R>n )
							break;
					}
					else
					{
						if( flag )
							break;
						
						flag=1;
						h=0;
					}
				}
				else
				{
					if( L<=0 )
						break;
					
					x = abs( y-a[L].s );
					
					if( t-x < 0 )
						break;
					
					t-=x;
					y=a[L].s;
					if( b >= a[L].f )
					{
						b += a[L].f;
						L--;
						flag=0;
						
						if( L<=0 )
							break;
					}
					else
					{
						if( flag )
							break;
						
						flag=1;
						h=1;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	
	return 0;
}

ll Finde( ll x )
{
	ll l=1,r=n;
	ll mid=(l+r)/2;
	while( l+1 < r )
	{
		if( a[mid].s < x )
			l=mid;
		else if( a[mid].s > x )
			r=mid;
		mid=(l+r)/2;
	}
	return l;
	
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
