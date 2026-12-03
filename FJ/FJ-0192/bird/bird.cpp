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
const int MAXN =1e4 +5,mod =1e9+7;

using namespace std;
ll n,P,ans,a[MAXN];
bool flag;
vector<int> b;

ll qpow( ll bas,ll p) {
	ll res =1;
	while ( p) {
		if ( p &1) ( res *=bas) %=mod;
		( bas *=bas) %=mod,p >>=1; 
	}
	return res;
}

void dfs( int stp) {
	if ( stp >n) {
		int p =1,cnt =0,f =0; ll sum =0;
		for ( auto i:b) if ( i ==a[p++]) ++cnt;
		if ( cnt ==n) {
			F ( i,1,n) sum +=a[i];
			( ans +=qpow( P,sum)) %=mod,flag =1;
			return;
		}
		F ( i,1,n) if ( b[i -1] ==i) {
			f =1; break;
		}
		if ( f) {
			sum =0;
			for ( auto i:b) sum +=i;
			( ans +=qpow( P,sum)) %=mod;
		} 
		return;
	}
	F ( i,1,n) {
		b.push_back( i);
		dfs( stp +1);
		b.pop_back();
	}
}

void solve() {
	cin >>n >>P;
	ans =0,flag =0;
	F ( i,1,n) cin >>a[i];
	b.clear();
	dfs( 1);
	if ( !flag) {
		ll sum =0;
		F ( i,1,n) sum +=a[i];
		( ans +=qpow( P,sum)) %=mod;
	}
	cout <<ans <<'\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int c,T; cin >>c >>T;
	while ( T--) solve();

	return 0;
}
/****
0 3
1 2
0
2 2
1 2
3 1
2 1 0

****/

