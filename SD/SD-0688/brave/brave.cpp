#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;
int a[N], x[N], pr[N], ne[N], n, q, vis[N], lsa[N], lsx[N];
int c, T;
void sol1(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> lsa[i];
	for(int i = 1; i <= n; i++) cin >> lsx[i]; 
	while(q--){
		x[n + 1] = 1e16;
		int b, p, r;
		cin >> b >> p >> r;
		int op = 1;
		int tmp = lower_bound(lsx + 1, lsx + n + 1, p) - lsx;
//		cout << tmp << "\n";
		if(tmp == n + 1){
			cout << b << " ";
			continue;
		}
		for(int i = tmp; i <= n; i++) x[i + 1] = lsx[i], a[i + 1] = lsa[i];
		for(int i = 1; i < tmp; i++) x[i] = lsx[i], a[i] = lsa[i];
//		for(int i = 1; i <= n + 1; i++) cout << x[i] << " ";
//		cout << "\n";
//		for(int i = 1; i <= n + 1; i++) cout << a[i] << " ";
//		cout << "\n";
		x[tmp] = p;
		a[tmp] = 0;
		int pl = tmp, pr = tmp;
		int fg = 0;
		while(1){
			int v;
//			cout << pl << " " << pr << " " << r << " " << b <<" " << op << "\n";
			if(op){
				v = pr + 1;
				if(v > n + 1) break;
				r -= x[v] - x[pr];
				if(r < 0) break;
				if(b >= a[v]) b += a[v], pr++, fg = 0;
				else{
					if(fg) break;
					r -= x[pr + 1] - x[pl], op = 0, fg = 1;
				} 
			}else{
				v = pl - 1;
				if(v < 1) break;
				r -= x[pl] - x[v];
				if(r < 0) break;
				if(b >= a[v]) b += a[v], pl--, fg = 0;
				else{
					if(fg) break;
					r -= x[pr] - x[pl - 1], op = 1, fg = 1;
				} 
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	cin >> c >> T;
	while(T--){
		sol1();
	}
	return 0;
}
/*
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


0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
28 -787094111 468
17 -787094069 113
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

34 107 16 102 10 25
*/
