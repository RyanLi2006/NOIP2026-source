#include<bits/stdc++.h>
using namespace std ;
#define ll long long
const ll INF = 1e18 ;
ll a , b ;
ll get(ll C)
{
	ll A = ((a - 1) / C + 1) * C , B = ((b - 1) / C + 1) * C ;
	return A / __gcd(A , B) * B ;
}
void solve()
{
	cin >> a >> b ;
	if(a > b) swap(a , b) ;
	if(a == b) 
	{
		cout << a << "\n" ;
		return ;
	}
	ll c = b - a ;
	ll minn = INF ;
	for( ll i = 1 ; i * i <= c ; i++ )
	{
		if(c % i == 0)
		{
			minn = min(minn , min(get(i) , get(c / i))) ;
		}
	}
	cout << minn << "\n" ;
}
int main()
{
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	int oT_To = 1 ;
	cin >> oT_To ;
	cin >> oT_To ;
	while(oT_To--) solve() ;
	return 0 ;
}