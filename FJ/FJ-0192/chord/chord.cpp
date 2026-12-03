#include<bits/stdc++.h>
#define F(i,a,b) for ( int i=a; i<=b; i++)
#define FF(i,a,b) for ( int i=a; i>=b; i--)
#define mem(a,x) memset(a,x,sizeof(a))
#define lp ( p <<1)
#define rp ( p <<1 |1)
#define lb(x) ( x & -x)
#define first fi
#define se second
using ll =long long;
using ull =unsigned long long;
using db =double;
using ldb =long double;

using namespace std;
int C;
ll a,b;

ll gcd( ll a,ll b) {
	if ( !b) return a;
	return gcd( b,a %b);
}

namespace Sub1{
	void solve() {
		ll mn =a /gcd( a,b) *b;
		F ( i,1,1e4) {
			ll x =a +1ll *i,y =b +1ll *i;
			ll t =x /gcd( x,y) *y;
			mn =min( mn,t);
		}
		cout <<mn <<'\n';
	}
}

bool check( int p) {
	F ( i,2,sqrt( p)) if ( i *i ==p) return 1;
	return 0;
}

void solve() {
	cin >>a >>b;
	if ( a <b) swap( a,b);
	ll d =abs( a -b),g =gcd( a,b);
	if ( !d) return void( cout <<a <<'\n');
	else if ( g ==b) return void( cout <<a <<'\n');
	else if ( a -1 ==b) return void( cout <<a *b <<'\n');
	else {
		if ( C <=9 || a <=1000) Sub1::solve();
		else {
			if ( check( d)) {
				if ( d >b) {
					ll x =d -b;
					cout <<a +x <<'\n';
				}
				else cout <<a *b <<'\n';
			}
			else if ( d >b) {
				ll k =d /b;
				ll x =d /k -b;
				cout <<d *2 <<'\n';
			}
			else cout <<a /gcd( a,b) *b <<'\n';
		}
	}
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int T; cin >>C >>T;
	while ( T--) solve();

	return 0;
}
/****
  900000001 999999991  10999998900
10999998900
  99999990            
 9999998909

9 4
1 1
1000 1
4 13
999 1000

9 5
5 11
9 9
8 3
3 8
4 13

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

63 1000000000
****/

