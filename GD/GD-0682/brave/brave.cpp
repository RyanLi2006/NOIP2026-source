#include<bits/stdc++.h>
namespace kimi{
#define int long long
#define pii pair<int, int>
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N = 5e5 + 10, O = 1e9 + 10;
struct Qu{
	int b, y, r;
}Q[N];
int n, q;
int A[N], X[N], L[N], R[N], v[N];
void read(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> A[i];
	for(int i = 1; i <= n; i++) cin >> X[i];
	for(int i = 2; i <= n + 1; i++) L[i] = X[i - 1];
	for(int i = n - 1; i >= 0; i--) R[i] = X[i + 1];
	R[n] = n + 1;
	L[1] = 0;
	for(int i = 1; i <= q; i++) cin >> Q[i].b >> Q[i].y >> Q[i].r;
}
void mian(int c){
	read();
	for(int i = 1; i <= q; i++){
		for(int j = 1; j <= n; j++) v[j] = 1;
		int sgn = 1, x = Q[i].y, g = Q[i].b, t = Q[i].r;
		int p = lower_bound(X + 1, X + n + 1, x) - X - 1;
		int cnt = 0;
		while(t >= 0){
			if(sgn == 1){
				int nxt = R[p];
				while(!v[nxt] && nxt <= n) nxt = R[nxt];
				if((nxt == n && !v[n]) || nxt > n) break;
				int ju = X[nxt] - x;
				if(ju > t) break;
				t -= ju, x = X[nxt];
				if(A[nxt] <= g) g += A[nxt], v[nxt] = 0;
				else sgn = -1;
			}else{
				int nxt = L[p];
				while(!v[nxt] && nxt >= 1) nxt = L[nxt];
				if((nxt == 1 && !v[1]) || nxt < 1) break;
				int ju = x - X[nxt];
				if(ju > t) break;
				t -= ju, x = X[nxt];
				if(A[nxt] <= g) g += A[nxt], v[nxt] = 0;
				else sgn = -1;
			}
		}
		cout << g << ' ';
	}
}
}using namespace kimi;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int Test = 1, c;
	cin >> c >> Test;
	while(Test--) mian(c);
	return 0;
}
/*
0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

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
*/
