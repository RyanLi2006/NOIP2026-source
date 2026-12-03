#include<bits/stdc++.h>
using namespace std ;
#define ll long long
const int MOD = 1e9 + 7 ;
int n , p ;
set<vector<int> > st ;
ll ans = 0 ;
ll ksm(ll a , ll b)
{
	ll mul = 1 ;
	while(b)
	{
		if(b & 1) mul = (mul * a) % MOD ;
		a = (a * a) % MOD ;
		b >>= 1 ;
	}
	return mul ;
}
void dfs(vector<int> ve)
{
	if(st.find(ve) != st.end()) return ;
	st.insert(ve) ;
	int s = 0 ;
	for( int i = 1 ; i <= n ; i++ ) s += ve[i] ;
	ans += ksm(p , s) ;
	ans %= MOD ;
	vector<int> v = ve ;
	for( int x = 1 ; x <= n ; x++ )
	{
		for( int l = 1 ; l <= x ; l++ )
		{
			for( int r = x ; r <= n ; r++ )
			{
				for( int i = l ; i <= r ; i++ ) 
				{
					v[i] = x ;
				}
				dfs(v) ;
				v = ve ;
			}
		}
	} 
}
void solve()
{
	cin >> n >> p ;
	vector<int> ve(n + 2) ;
	for( int i = 1 ; i <= n ; i++ ) cin >> ve[i] ;
	st.clear() ;
	ans = 0 ;
	dfs(ve) ;
	cout << ans << "\n" ;
}
int main()
{
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;
	int oT_To = 1 ;
	cin >> oT_To ;
	cin >> oT_To ;
	while(oT_To--) solve() ;
	return 0 ;
}