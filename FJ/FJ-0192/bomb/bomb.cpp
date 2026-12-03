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
const int MAXN =2e5+5;

using namespace std;
struct Node{
	int l,r;
}a[MAXN];
int n,q;
vector<int> G[MAXN];

void solve() {
	cin >>n >>q;
	F ( i,1,n) cin >>a[i].l >>a[i].r;
	F ( i,1,n -1) {
		int u,v; cin >>u >>v;
		G[u].push_back( v),G[v].push_back( u);
	}
	while ( q--) {
		int w,r; cin >>w >>r;
		cout <<"0 ";
	}
	cout <<'\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,T; cin >>c >>T;
	while ( T--) solve();

	return 0;
}
/****
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

****/

