#include <bits/stdc++.h>
#define int long long

using namespace std ;

inline int read()
{
	int x = 0 , f = 1 ; char ch = 0 ;
	while(!isdigit(ch)){if(ch == '-') f = -1 ; ch = getchar() ;}
	while(isdigit(ch)){x = (x << 3) + (x << 1) + (ch ^ 48) ; ch = getchar() ;}
	return x * f ;
}

const int INF = 1e18 ;

inline int gcd(int a , int b)
{
	if(!b) return a ;
	return gcd(b , a % b) ;
}

inline int sol(int a , int b , int c)
{
	int sum = b % c ;
	if(sum != 0) sum = c - sum ;
	a += sum , b += sum ;
	return a * b / gcd(a , b) ;
}

inline void solve()
{
	int a = read() , b = read() ;
	if(a > b) swap(a , b) ;
	int sum = b - a ;
	if(!sum)
	{
		printf("%lld\n" , a) ;
		return ;
	}
	int ans = INF ;
	for(int i = 1 ; i * i <= sum ; i ++ ) if(sum % i == 0)
	{
		ans = min(ans , sol(a , b , i)) ;
		ans = min(ans , sol(a , b , sum / i)) ;
	}
	printf("%lld\n" , ans) ;
}

signed main()
{
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	int c = read() , T = read() ;
	while(T -- ) solve() ;
	return 0 ;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/