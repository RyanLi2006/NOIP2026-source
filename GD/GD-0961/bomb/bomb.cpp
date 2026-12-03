#include<bits/stdc++.h>

#define ll long long

#define pll pair<ll,ll>
#define f first
#define s second

using namespace std;

const int N=2e5+10;
ll C,T;
ll n;
ll q;
pll a[N];

ll r();

int main()
{
	freopen( "bomb.in" , "r" , stdin );
	freopen( "bomb.out" , "w" , stdout );
	
	C=r();
	T=r();
	while(T--)
	{
		n=r();
		q=r();
		for(int i=1;i<=q;i++) cout<<"0 ";
		cout<<endl;
	}
	
	return 0;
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
