#include <bits/stdc++.h>
#define int long long
using namespace std ;

int c , T ;

const int MAXN = 5e5+5 ;

struct code
{
	int a , x ;
	bool operator < (const code &xx) const 
	{
		return x < xx.x ;
	}
}s[MAXN] ;
int n , q ;

int sum , ans ;

bool vis[MAXN] , vis_again[MAXN] ;
int solvel(int b , int y , int w ) ;
int solver(int b , int y , int w ) ;


signed main()
{
	freopen("brave.in","r",stdin) ;
	//freopen("brave.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	cin >> c >> T ;
	while (T--)
	{
		cin >> n >> q ;
		for (int i = 1 ; i <= n ; i++) { cin >> s[i].a ; }
		for (int i = 1 ; i <= n ; i++) { cin >> s[i].x ; }
		sort(s+1,s+n+1) ;
		for (int i = 1 , b , y , r ; i <= q ; i++) 
		{
		 	cin >> b >> y >> r ;
		 	ans = solver(b,y,r) ;
		 	cout << ans << ' ' ;
		}
		cout << "\n" ;
	}
	return 0 ;
}

int solvel(int b , int y , int w )
{
	int l = 0 , r = n+1 , id = l , ret ;
	while (l <= r)
	{
		int mid = (l+r)>>1 ;
		if (y >= s[mid].x && !vis[mid]) id = mid , l = mid + 1 ;
		else r = mid - 1 ;
	}
	if (id == 0 || w+s[id].x-y < 0 ) return b ;
	if (b >= s[id].a)
	{
		vis[id] = 1 ;
		ret = solvel(b+s[id].a,s[id].x,w+s[id].x-y) ;
	}
	else
	{
		if (vis_again[id]) { memset(vis_again,0,sizeof(vis_again)) ; return b ; }
		vis_again[id] = 1 ;
		ret = solver(b,s[id].x,w+s[id].x-y) ;
	}
	vis[id] = 0 ;
	return ret ;
}

int solver(int b , int y , int w )
{
	int l = 0 , r = n+1 , id = r , ret ;
	while (l <= r)
	{
		int mid = (l+r)>>1 ;
		if (y <= s[mid].x && !vis[mid]) id = mid , r = mid - 1 ;
		else l = mid + 1 ;
	}
	if (id == n+1 || w-s[id].x+y < 0 ) return b ;
	if (b >= s[id].a)
	{
		vis[id] = 1 ;
		ret = solver(b+s[id].a,s[id].x,w-s[id].x+y) ;
	}
	else
	{
		if (vis_again[id]) { memset(vis_again,0,sizeof(vis_again)) ; return b ; }
		vis_again[id] = 1 ;
		ret = solvel(b,s[id].x,w-s[id].x+y) ;
	}
	vis[id] = 0 ;
	return ret ;
}

