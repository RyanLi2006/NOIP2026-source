#include<bits/stdc++.h> 
#define qvq return 0
#define int long long
using namespace std ;

const int N = 1e6 + 10, M = 5e3 + 10, mod = 1e9 + 7 ;

int n, q, a[N], sa[N], p[N], L[N], R[N] ;

int findl( int st )
{
	int l = 0, r = n ;
	while( l < r )
	{
		int mid = l + r + 1 >> 1 ;
		if( p[mid] <= st )	l = mid ;
		else				r = mid - 1 ;
	}
	return l ;
}

int findr( int st )
{
	int l = 1, r = n + 1 ;
	while( l < r )
	{
		int mid = l + r >> 1 ;
		if( p[mid] >= st )	r = mid ;
		else				l = mid + 1 ;
	}
	return r ;
}

signed main()
{
	freopen( "brave.in", "r", stdin ) ;
	freopen( "brave.out", "w", stdout ) ;
	
	ios_base::sync_with_stdio( false ) ;
	cin.tie( nullptr ), cout.tie( nullptr ) ;
	
	int id, qwq ;	cin >> id >> qwq ;
	
	while( qwq-- )
	{
		cin >> n >> q ;
		
		for(int i=1; i<=n; i++)	cin >> a[i], sa[i] = sa[i-1] + a[i] ;
		for(int i=1; i<=n; i++)	cin >> p[i] ;
		
		L[1] = 1 ;	R[n] = n ;
		
		a[0] = -1e18 ;	a[n+1] = 1e18 ;
		
		for(int i=2; i<=n; i++)
			if( a[i] * 2 >= a[i-1] )	L[i] = L[i-1] ;
			else						L[i] = i ;
		
		for(int i=n-1; i>=1; i--)
			if( a[i] * 2 >= a[i+1] )	R[i] = R[i+1] ;
			else						R[i] = i ;
		
		while( q-- )
		{
			int st, pl, tim, atk, l, r ;
			bool dir = true ;
			cin >> atk >> st >> tim ;
			pl = findr( st ) ;
			tim -= p[pl] - st ;
			if( tim < 0 || pl > n )
			{
				cout << atk << " " ;
				continue ;
			}
			l = pl - 1, r = pl ;
			while( tim >= 0 && ( atk >= a[l] || atk >= a[r] ) )
			{
				if( dir )
				{
					while( tim >= 0 && r <= n && atk >= a[r] )
					{ 
						if( R[r] == r )
						{
							atk += a[r], tim -= p[r+1] - p[r] ;
							r++ ;
							continue ;
						}
						if( p[R[r]] - p[r] <= tim )
						{
							tim -= p[R[r]] - p[r] ;
							atk += sa[R[r]-1] - sa[r-1] ;
							r = R[r] ;
							continue ;
						}
						atk += sa[findl(p[r]+tim)] - sa[r-1] ;
						tim = -1 ;
						break ;
					}
					if( r > n )	break ;
					dir = !dir ;
					tim -= p[r] - p[l] ;
				}
				else
				{
					while( tim >= 0 && l >= 1 && atk >= a[l] )
					{
						if( L[l] == l )
						{
							atk += a[l], tim -= p[l] - p[l-1] ;
							l-- ;
							continue ;
						}
						if( p[l] - p[L[l]] <= tim )
						{
							tim -= p[l] - p[L[l]] ;
							atk += sa[l] - sa[L[l]] ;
							l = L[l] ;
							continue ;
						}
						atk += sa[l] - sa[findr(p[l]-tim)-1] ;
						tim = -1 ;
						break ;
					}
					if( l < 1 )	break ;
					dir = !dir ;
					tim -= p[r] - p[l] ;
				}
			}
			cout << atk << " " ;
		}
		cout << endl;
	}
	
	qvq ;
}
//	olD_mOwOn :)