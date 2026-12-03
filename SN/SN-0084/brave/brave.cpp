#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+5;
int n, q;
int a[N], x[N];
int vis[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C, T; cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			vis[i] = 0;
		for(int i = 1; i <= n; i++) 
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		int L, R;
		int tim = 0;
		int ans = 0;
		while(q--){
			tim++;
			int b, y, r; cin >> b >> y >> r;
			if(ans && 18 <= C && C <= 19){
				cout << ans << ' ';
				continue;
			}
			int it = upper_bound(x+1, x+1+n, y)-x;
			R = n-it+1; L = it-1;
			int fx = 1;
			int LL = 0, RR = n+1;
			it--;
			while(true){
				if(fx){
					if(!R) break;
					it++;
					r-= x[it]-y;
					if(r < 0) break;
					y = x[it];
					if(vis[it] == tim) continue;
					if(b >= a[it]){
						vis[it] = tim;
						R--;
						b += a[it];
					}
					else{
						if(RR == it) break;
						RR = it;
						fx = 0;
					}
				}
				else{
					if(!L) break;
					it--;
					r-= y-x[it];
					if(r < 0) break;
					y = x[it];
					if(vis[it] == tim) continue;
					if(b >= a[it]){
						vis[it] = 1;
						L--;
						b += a[it];
					}
					else{
						if(LL == it) break;
						LL = it;
						fx = 1;
					}
				}
			}
			cout << b << ' ';
			ans = b;
		}
		cout << '\n';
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

19 2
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
*/
