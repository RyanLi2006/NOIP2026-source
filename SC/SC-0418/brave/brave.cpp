//#include<bits/stdc++.h>
#include<algorithm>
#include<iostream>
#include<cstdlib>
#include<cstdio>
using namespace std;
const int N = 1e6 + 10 ;
int c , t ;
int n , q ;
struct Node{
	long long at , ab ;
	bool f , f1 ;
}a [ N ] ;
long long ty ( long long at , long long ab , long long T , bool f )
{
	if ( T <= 0 )
	{
		return at ;
	}
	if ( f )
	{
		if ( ab == a [ n ] . ab && !a [ n ] . f )
		{
			return at ;
		}
		int k = 0 ;
		for ( long long i = 1 ; i <= n ; i ++ )
		{
			if ( !a [ i ] . f )
			{
				k ++ ;
				continue ;
			}
			if ( a [ i ] . ab > ab )
			{
				T -= abs ( abs ( a [ i ] . ab ) - abs ( ab ) ) ;
				if ( T < 0 )
				{
					return at ;
				}
				if ( at >= a [ i ] . at )
				{
					a [ i ] . f = 0 ;
					return ty ( at += a [ i ] . at , a [ i ] . ab , T , 1 ) ;
				}
				else 
				{
					if ( a [ i ] . f1 == 1 )
					{
						return at ;
					}
					a [ i ] . f1 = 1 ;
					return ty ( at , a [ i ] . ab , T , 0 ) ;
				}
			}
		}
		if ( k == n )
		{
			return at ;
		}
	}
	else
	{
		if ( ab == a [ 1 ] . ab && !a [ 1 ] . f )
		{
			return at ;
		}
		int k = 0 ;
		for ( long long i = n ; i >= 1 ; i -- )
		{
			if ( !a [ i ] . f )
			{
				k ++ ;
				continue ;
			}
			if ( a [ i ] . ab < ab )
			{
				T -= abs ( abs ( a [ i ] . ab ) - abs ( ab ) ) ;
				if ( T < 0 )
				{
					return at ;
				}
				if ( at >= a [ i ] . at )
				{
					a [ i ] . f = 0 ;
					return ty ( at += a [ i ] . at , a [ i ] . ab , T , 0 ) ;
				}
				else 
				{
					if ( a [ i ] . f1 == 1 )
					{
						return at ;
					}
					a [ i ] . f1 = 1 ;
					return ty ( at , a [ i ] . ab , T , 1 ) ;
				}
			}
		}
		if ( k == n )
		{
			return at ;
		}
	}
	return at ;
}
int main ()
{
	freopen ( "brave" , "r" , stdin );
	freopen ( "brave" , "w" , stdout ) ;
	scanf ( "%d%d" , &c , &t ) ;
	while ( t )
	{
		t -- ;
		scanf ( "%d%d" , &n , &q ) ;
		for ( long long i = 1 ; i <= n ; i ++ )
		{
			scanf ( "%lld" , &a [ i ] . at ) ;
		}
		for ( long long i = 1 ; i <= n ; i ++ )
		{
			scanf ( "%lld" , &a [ i ] . ab ) ;
		}
		while ( q )
		{
			q -- ;
			long long at , ab , ti ;
			scanf ( "%lld%lld%lld" , &at , &ab , &ti ) ;
			if ( ab > a [ n ] . ab )
			{
				printf ( "%lld\n" , at ) ;
				continue ;
			}
			for ( long long i = 1 ; i <= n ; i ++ )
			{
				a [ i ] . f = 1 , a [ i ] . f1 = 0 ;
			}
			printf ( "%lld\n" , ty ( at , ab , ti , 1 ) ) ;
		}
	}
	return 0 ;
}