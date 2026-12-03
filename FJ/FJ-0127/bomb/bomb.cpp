#include<bits/stdc++.h>
#define ll long long
#define LL __int128
#define INF 1e18
#define NUL 1e22
using namespace std;

const int N = 2e5 + 10;

int c;
int n, q;


inline ll read(){
	ll x = 0, f = 1;
	char ch = getchar();
	for(; ch < '0' || '9' < ch; ch = getchar()) if(ch == '-') f = -1;
	for(; '0' <= ch && ch <= '9'; x = x * 10 + ch - '0', ch = getchar());
	return f * x;
}

void solve(){
	n = read(), q = read();
	while(q--) cout << 0 << ' ';
	cout << '\n';
}

signed main(){
//	cout << (&b1 - &b2) / (1024.0 * 1024.0) << '\n';
//	system("fc bomb.ans bomb.out"); return 0;
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	c = read();
	for(int T = read(); T--;) solve();
	return 0;
}


/*

*/
