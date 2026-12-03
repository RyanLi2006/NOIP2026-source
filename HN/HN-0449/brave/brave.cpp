#include<bits/stdc++.h>
using namespace std ;
#define ll long long
const int kMaxN = 5e5 + 5 ;
int n , q ;
ll a[kMaxN] ;
ll x[kMaxN] ;
void solve()
{
	cin >> n >> q ;
	for( int i = 1 ; i <= n ; i++ ) cin >> a[i] ;
	for( int i = 1 ; i <= n ; i++ ) cin >> x[i] ;
	while(q--)
	{
		ll b , y , t ;
		cin >> b >> y >> t ;
		int r = upper_bound(x + 1 , x + n + 1 , y) - x ;
		int l = r - 1 ;
		int flag = 1 ;
		while(1)
		{
			if(flag > 0 && r == n + 1) break ;
			if(flag < 0 && l == 0) break ;
			if(a[l] > b && a[r] > b) break ;
			if(flag > 0)
			{
				if(b >= a[r]) 
				{
					if(t >= x[r] - y)
					{
						b += a[r] ;
						t -= x[r] - y ;
						y = x[r] ;
						r++ ;
					}
					else break ;
				}
				else
				{
					if(t >= x[r] - y)
					{
						t -= x[r] - y ;
						y = x[r] ;
						flag = -1 ;
					}
					else break ;
				}
			}
			else
			{
				if(b >= a[l]) 
				{
					if(t >= y - x[l])
					{
						b += a[l] ;
						t -= y - x[l] ;
						y = x[l] ;
						l-- ;
					}
					else break ;
				}
				else
				{
					if(t >= y - x[l])
					{
						t -= y - x[l] ;
						y = x[l] ;
						flag = 1 ;
					}
					else break ;
				}
			}
		}
		cout << b << " " ;
	}
	cout << "\n" ;
}
int main()
{
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	int oT_To = 1 ;
	cin >> oT_To ;
	cin >> oT_To ;
	while(oT_To--) solve() ;
	return 0 ;
}