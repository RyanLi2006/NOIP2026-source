#include <bits/stdc++.h>
#define int long long
using namespace std ;

int c , T ;
int a , b , ans ;

int gcd (int x , int y)
{
	if ( y == 0) return x ;
	else return gcd(y,x%y) ;
}

int lcm (int x , int y) { return x / gcd(x,y) * y ; }

int lr_(int num)
{
	int l = 1 , r = a/num , ret = r ;
	while (l <= r)
	{
		int mid = (l+r) >> 1 ;
		if (num*mid >= b) ret = mid , r = mid-1 ;
		else l = mid + 1 ;
	}
	return ret ;
}

signed main()
{
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	cin >> c >> T ;
	while (T--)
	{
		cin >> a >> b ;
		if (a == b) { cout << a << "\n" ; continue ;}
		if (a < b) a ^= b , b ^= a , a ^= b ; ans = lcm(a,b) ;
		if (a - b == 1) { cout << ans << "\n" ; continue ;}
		
		int num = a-b ;
		num *= lr_(num) ;
		//cout << num << "  " ; 
		for (int i = 1 ; i * i <= num ; i++ )
		{
			if (num % i == 0 && num/i >= b)
			ans = min(ans,lcm(a-b+num/i,num/i)) ;
		}
		
		cout << ans << "\n" ;
	}
	return 0 ;
}
