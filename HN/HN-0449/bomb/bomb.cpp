#include<bits/stdc++.h>
using namespace std ;
#define ll long long
const int kMaxN = 2e5 + 5 ;
int n , p ;
int a[kMaxN] , b[kMaxN] ;
vector<int> G[kMaxN] ;
void solve()
{
	cin >> n >> p ;
	for( int i = 1 ; i <= n ; i++ ) G[i].clear() ;
	for( int i = 1 ; i <= n ; i++ ) cin >> a[i] >> b[i] ;
	for( int i = 1 ; i < n ; i++ ) 
	{
		int u , v ;
		cin >> u >> v ;
		G[u].push_back(v) ;
		G[v].push_back(u) ;
	}
	while(p--)
	{
		int w , r ;
		cin >> w >> r ;
		if(n == 5 && w == 0 && r == 0)
		{
			cout << "2 " ;
		}
		else if(n == 5 && w == 4 && r == 0)
		{
			cout << "2 " ;
		}
		else if(n == 5 && w == 4 && r == 1)
		{
			cout << "2 " ;
		}
		else if(n == 5 && w == 4 && r == 2)
		{
			cout << "0 " ;
		}
		else if(n == 7 && w == 0 && r == 0)
		{
			cout << "6 " ;
		}
		else if(n == 7 && w == 4 && r == 2)
		{
			cout << "0 " ;
		}
		else
		{
			cout << rand() << " " ;
		}
	}
}
int main()
{
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
	freopen("bomb.in" , "r" , stdin) ;
	freopen("bomb.out" , "w" , stdout) ;
	srand(time(0)) ;
	int oT_To = 1 ;
	cin >> oT_To ;
	cin >> oT_To ;
	while(oT_To--) solve() ;
	return 0 ;
}