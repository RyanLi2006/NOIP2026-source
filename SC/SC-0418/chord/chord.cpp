#include<algorithm>
#include<iostream>
#include<cstdlib>
#include<cstdio>
using namespace std;
const int N = 1e9 + 10 ;
int c , t ;
int a , b , sum ;
void pr ( int x , int y )
{
	string s = "" , ai = "" , bi = "" ;
	int i1 = 0 ;
	int l1 , l2 , lo1 = 0 , lo2 = 0 ;
	while  ( x )
	{
		ai [ i1 ] = char ( x % 10 + '0' ) ;
		x /= 10 ;
		i1 ++ ;
	}
	l1 = i1 ;
	i1 = 0 ;
	while  ( y )
	{
		bi [ i1 ] = char ( y % 10 + '0' ) ;
		y /= 10 ;
		i1 ++ ;
	}
	l2 = i1 ;
	long long cnt1 = 0 ;
	for ( int i = 0 ; i < l1 ; i ++ )
	{
		if ( ai [ i ] == '0' )
		{
			s [ cnt1 ] = '0' ;
			cnt1 ++ ;
			lo1 ++ ;
		}
		else
		{
			break ;
		}
		
	}
	for ( int i = 0 ; i < l2 ; i ++ )
	{
		if ( bi [ i ] == '0' )
		{
			s [ cnt1 ] = '0' ;
			cnt1 ++ ;
			lo2 ++ ;
		}
		else
		{
			break ;
		}
	}
	long long cnt , cnt2 = cnt1 ;
	for ( int i = lo1 ; i < l1 ; i ++ )
	{
		cnt  = cnt1 ;
		for ( int j = lo2 ; j < l2; j ++ )
		{
			int xi = int ( ai [ i ] - '0' ) , yi = int ( bi [ j ] - '0' ) ;
			int k = xi * yi , ki = k / 10 ;
			k %= 10 ;
			if ( cnt != cnt2 )
			{
				if ( int ( s [ cnt ] - '0' ) + k >= 10 )
				{
					s [ cnt + 1 ] = char ( ki + 1 + '0' ) ;
					k = k + int ( s [ cnt ] - '0' ) - 10 ;
				}
				else
				{
					s [ cnt + 1 ] = char ( ki + '0' ) ;
					k = k + int ( s [ cnt ] - '0' ) ;
				}
			}
			else
				s [ cnt + 1 ] = char ( ki + '0' ) ;
			s [ cnt ] = char ( k + '0' ) ;
			cnt ++ ;
		}
		cnt1 ++ ;
	}
	if ( s [ cnt ] == '0' )
	{
		cnt -- ;
	}
	for ( long long i = cnt ; i >= 0 ; i -- )
	{
		printf ( "%d" , int ( s [ i ] - '0' ) ) ;
	}
	printf ( "\n" ) ;
	return ;
}

int main ()
{
	freopen ( "chord" , "r" , stdin );
	freopen ( "chord" , "w" , stdout ) ;
	scanf ( "%d%d" , &c , &t ) ;
	while ( t )
	{
		t -- ;
		scanf ( "%d%d" , &a , &b ) ;
		pr ( a , b ) ;
	}
	return 0 ;
}