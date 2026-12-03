# include <bits/stdc++.h>
# define int long long

using namespace std ;

int gcd(int a, int b)
{
	if(b == 0) return a ;
	return gcd(b, a % b) ;
}

signed main()
{
	freopen("chord.in", "r", stdin) ;
	freopen("chord.out", "w", stdout) ;
	
	ios::sync_with_stdio(false) ;
	cin.tie(0) ; cout.tie(0) ;	
	
	int c, T ;
	cin >> c >> T ;
	
	while(T --)
	{
		int a, b ;
		cin >> a >> b ;
		
		if(a < b) swap(a, b) ; 
		
		int p = a - b ;
		int ans = a * b / gcd(a, b) ;
		
		for(int i = 1 ; i * i <= p ; i ++)
		{
			if(p % i == 0)
			{
				int x = ((b - 1) / i + 1) * i - b ;
				ans = min(ans, (a + x) * (b + x) / i) ;
				
				x = ((b - 1) / (p / i) + 1) * (p / i) - b ;
				ans = min(ans, (a + x) * (b + x) / (p / i)) ;
			}
		}
		
		cout << ans << '\n' ;
	}
	
	return 0 ;
} 

