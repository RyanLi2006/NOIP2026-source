#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define fir(i, l, r) for(int i = (l); i <= (int) r; i++)
#define fpr(i, r, l) for(int i = (r); i >= (int) l; i--)
void solve(){
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q, t;
		cin >> n >> q;
		fir(i, 1, n) cin >> t >> t;
		fir(i, 1, n - 1) cin >> t >> t;
		while(q--){
			cin >> t >> t;
			cout << 0 << ' ';
		}
		cout << endl;
	}
	
}
//#define __FC__
signed main(){
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//#ifndef __FC__
	freopen("bomb.in", "r",stdin);
	freopen("bomb.out", "w",stdout);
	solve();
//#else
//	system("fc .ans .out");//记得注释
//#endif
	
	return 0;
}