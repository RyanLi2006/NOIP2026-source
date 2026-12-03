#include<bits/stdc++.h>

#define ll long long

#define pll pair<ll,ll>
#define f first
#define s second

using namespace std;

const int N=5010;
const ll mod=1e9+7;
ll C,T;
ll n,p;
ll ans=0;
vector<ll> a;
map<vector<ll>,bool> mp;

ll r();
void Mov( vector<ll> s );
ll qpow( ll x , ll y );

int main()
{
	freopen( "bird.in" , "r" , stdin );
	freopen( "bird.out" , "w" , stdout );
	
	C=r();
	T=r();
	while(T--)
	{
		mp.clear();
		a.clear();
		
		n=r();
		p=r();
		
		a.push_back(0);
		for( ll i=1 ; i<=n ; i++ )
		{
			a.push_back( r() );
		}
		ans=0;
		Mov(a);
		cout<<ans;
	}
	
	return 0;
}

void Mov( vector<ll> s )
{
	if( mp[s] )
		return ;
	ll sig=0;
	for( ll i=1 ; i<=n ; i++ )
	{
		sig+=s[i];
	}
	ans=( ans+qpow(p,sig) ) % mod;
	vector<ll> s2;
	s2.push_back(0);
	for( ll x=1 ; x<=n ; x++ )
	{
		for( ll l=1 ; l<=x ; l++ )
		{
			for( ll r=x ; r<=n ; r++ )
			{
				for( ll i=0 ; i<=n ; i++ )
				{
					if( i>=l && i<=r ) s2.push_back(x);
					else  s2.push_back(s[i]);
				}
				Mov(s2);
			}
		}
	}
}

ll qpow( ll x , ll y )
{
	if( y==0 ) return 1;
	if( y==1 ) return x;
	if( y==2 ) return x*x%mod;
	if( y%2 ) return (x*qpow(x*x%mod,y/2))%mod;
	return qpow(x*x%mod,y/2)%mod;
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
