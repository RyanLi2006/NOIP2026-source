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
const int MAXN =5e5+5;

using namespace std;
struct Node{
	ll s; int x;	
}a[MAXN];
int n,q,C,pre[MAXN];
set<int> rcd;
map<int,ll> mp;
 
void calc( ll b,int y,ll r) {
	int cnt =0; bool f =0; ll res =b;
	while ( r >0) {
		if ( !f) {
			auto nex =upper_bound( rcd.begin(),rcd.end(),y);
			if ( nex ==rcd.end()) break;	
			if ( mp[( *nex)] <=res) {
				if ( r <( *nex) -y) break;
				else r -=( *nex) -y,res +=mp[( *nex)],rcd.erase( nex),y =( *nex);
			}
			else f =1,++cnt;
		}
		else {
			auto nex =lower_bound( rcd.begin(),rcd.end(),y);
			while ( ( *nex) >=y && nex !=rcd.begin()) --nex;
			if ( ( *nex) >=y) break;
			if ( mp[( *nex)] <=res) {
				if ( r <y -( *nex)) break;
				else r -=y -( *nex),res +=mp[( *nex)],rcd.erase( nex),y =( *nex);
			}
			else {
				if ( cnt) break;
			}
		}
	}
	cout <<res <<' ';
}

namespace Sub2{
	ll pre[MAXN],pmin[MAXN],px[MAXN];
	ll calc( ll b,int y,ll r) {
		int nex =lower_bound( px +1,px +n +1,r +y) -px;
		if ( px[nex] >r +y || nex >n) --nex;
		int nex2 =upper_bound( pmin +1,pmin +n +1,b) -pmin;
		if ( pmin[nex2] >b || nex2 >n) --nex2;
		return b +pre[min( nex,nex2)];
	}
	void solve() {
		pmin[0] =0;
		pmin[1] =a[1].s;
		F ( i,1,n) pre[i] =pre[i -1] +a[i].s,px[i] =a[i].x;
		F ( i,2,n) pmin[i] =max( pmin[i -1],max( 0ll,a[i].s -pre[i -1]));
		while ( q--) {
			ll b,r; int y; cin >>b >>y >>r;
			cout <<calc( b,y,r) <<' ';
		}
		cout <<'\n';
	}
}

namespace Sub3{
	int px[MAXN];
	ll calc( ll b,int y,ll r) {
		int sy =y,p =y,nex =lower_bound( px +1,px +n +1,y) -px;
		ll res =b;
		if ( px[nex] <y || nex >n) return res;
		bool f =0;
		while ( r >0) {
			if ( !f) {
				if ( nex >n || px[nex] -p >r) return res;
				r -=px[nex] -p;
				if ( a[nex].s >res) {
					f =1,nex =lower_bound( px +1,px +n +1,sy) -px,p =px[nex];
					if ( px[nex] >=sy) --nex;
				}
				else res +=a[nex].s,p =px[nex],++nex;
			}
			else {
				if ( nex <=0 || p -px[nex] >r) return res;
				if ( a[nex].s >res) return res;
				r -=p -px[nex],res +=a[nex].s,p =px[nex],--nex;
			}
		}
		return res;
	}
	void solve() {
		F ( i,1,n) px[i] =a[i].x;
		while ( q--) {
			ll b,r; int y; cin >>b >>y >>r;
			cout <<calc( b,y,r) <<' ';
		}
	}	
}

void solve() {
	cin >>n >>q;
	rcd.clear(),mp.clear();
	F ( i,1,n) cin >>a[i].s;
	F ( i,1,n) cin >>a[i].x;
	if ( C >=15 && C <=17) return void( Sub2::solve());
	Sub3::solve();
	cout <<'\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int T; cin >>C >>T;
	while ( T--) solve();

	return 0;
}
/****
0 1
4 1
2 3 5 8
-4 -2 0 2
4 -1 2

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

2 2 2 2 2 3

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


****/

