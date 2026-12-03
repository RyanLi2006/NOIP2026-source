#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 1e5 + 10;
int n , m , t , a [N] , c;
bool vis [N];
int k (int x , int y)
{
	int z = x * y;
	z /= __gcd (x , y);
	return z;
}
signed main()
{
		freopen ("chord.in" , "r" , stdin);
		freopen ("chord.out" , "w" , stdout);
		cin >> c >> t;
		while ( t-- )
		{
			cin >> n >> m;
			if (m > n) swap (m , n);
			if (n % m == 0) 
			{
				printf ("%lld\n" , n);
				continue;
			}
			if (n - m == 1)
			{
				int cnt = n * m;
				printf ("%lld\n" , cnt);
				continue;
			} 
			if ( n == m )
			{
				printf ("%lld\n" , n);
				continue;
			}
			if (c >= 16 && c <= 18)
			{
				int x = n - m;
				x <<= 1;
				printf ("%lld\n" , x);
				continue;
			}
			if ( n - m < m )
			{
				int x = n - m;
				int pp = n / (n - m) , qq = m / (n - m);
				if (n % (n - m) != 0) pp++;
				if (m % (n - m) != 0) qq++;
				int s = pp * (n - m) - n;
				int ss = qq * (n - m) - m;
				if (s != ss)
				{
					if (x & 1) printf ("%lld\n" , k (n , m));
					else printf ("%lld\n" , min (k (n , m) , k (n + 1 , m + 1)));
					continue;
				}
				else 
				{
					printf ("%lld\n" , k (n + s , m + s));
					continue;
				}
			}
			int kkk = n - m;
			int j = 1;
			for (int i = kkk / m; i >= 2; i--)
			{
				if (kkk % i == 0)
				{
					j = i;
					break;
				}	
			}
			int hhh = kkk / j;
			printf ("%lld\n" , kkk * (j + 1) / j);
//			int i = 1;
//			for (i = 1; i <= n - (m << 1); i++)
//				ans = min (ans , k (n + i , m + i));
//			cout << ans << "\n";
		}
		return 0;
}

