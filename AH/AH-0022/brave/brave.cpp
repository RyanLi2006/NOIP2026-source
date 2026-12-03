#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int ysz, ttt;

namespace sub1{
	const int N = 2e3 + 5;
	struct node{
		ll c, x;
	}a[N];
	int n, Q;
	ll b[N][N], s[N];

	int solve(int d, ll B, ll lim, ll now, int sp){
		if(d == 1){
			int l = sp, r = n, mid, res = -1;
			while(l <= r){
				mid = ((r - l) >> 1) + l;
				if(B >= b[sp][mid] && a[mid].x - now <= lim) res = mid, l = mid + 1;
				else r = mid - 1;
			}
			return res;
		}
		else{
			int l = 1, r = sp - 1, mid, res = n + 1;
			while(l <= r){
				mid = ((r - l) >> 1) + l;
				if(B >= b[sp][mid] && now - a[mid].x <= lim) res = mid, r = mid - 1;
				else l = mid + 1;
			}
			return res;
		}
	}
	void work(){
		while(ttt--){
			cin >> n >> Q;
			for(int i = 1; i <= n; i++) cin >> a[i].c, s[i] = s[i - 1] + a[i].c;
			for(int i = 1; i <= n; i++) cin >> a[i].x;
			for(int i = 1; i <= n; i++){
				for(int j = i - 1; j >= 1; j--) b[i][j] = a[j].c - s[i - 1] + s[j];
				for(int j = i; j <= n; j++) b[i][j] = a[j].c - s[j - 1] + s[i - 1];
				for(int j = i - 2; j >= 1; j--) b[i][j] = max(b[i][j], b[i][j + 1]);
				for(int j = i + 1; j <= n; j++) b[i][j] = max(b[i][j], b[i][j - 1]);
			}
			ll B, sx, lim;
			while(Q--){
				cin >> B >> sx >> lim;
				int l = 1, r = n, mid, sp = -1;
				while(l <= r){
					mid = ((r - l) >> 1) + l;
					if(a[mid].x > sx) sp = mid, r = mid - 1;
					else l = mid + 1;
				}
				if(sp == -1){ // cannot meet any
					if(Q) cout << B << ' ';
					else cout << B;
					continue;
				}
				if(lim < a[sp].x - sx){ // cannot reach any
					if(Q) cout << B << ' ';
					else cout << B;
					continue;
				}
				l = sp, r = n;
				int R = -1;
				while(l <= r){ // the first jump
					mid = ((r - l) >> 1) + l;
					if(B >= b[sp][mid] && a[mid].x - sx <= lim) R = mid, l = mid + 1;
					else r = mid - 1;
				}
				if(R != -1){
					B += s[R] - s[sp - 1];
					if(R == n){ // jump out
						if(Q) cout << B << ' ';
						else cout << B;
						continue;
					}
					lim -= a[R + 1].x - sx;
					sx = a[R + 1].x;
				}
				else R = sp - 1, lim -= a[sp].x - sx, sx = a[sp].x;
				int di = -1, L = sp;
				while(lim > 0){
					int pos;
					if(di == 1){
						if(lim < a[R + 1].x - sx) break;
						pos = solve(1, B, lim, sx, R + 1);
						if(pos == -1) break;
						B += s[pos] - s[R];
						if(pos == n) break;
						lim -= a[pos + 1].x - sx;
						R = pos;
						sx = a[pos + 1].x;
					}
					else{
						if(lim < sx - a[L - 1].x) break;
						pos = solve(-1, B, lim, sx, L);
						if(pos == n + 1) break;
						B += s[L - 1] - s[pos - 1];
						if(pos == 1) break;
						lim -= sx - a[pos - 1].x;
						L = pos;
						sx = a[pos - 1].x;
					}
					di = -di;
				}
				if(Q) cout << B << ' ';
				else cout << B;
			}
			cout << '\n';
		}
	}
}
namespace sub2{
	const int N = 2e5 + 5;
	struct node{
		ll c, x;
	}a[N];
	int n, Q;
	ll b[N], s[N];

	void work(){
		while(ttt--){
			cin >> n >> Q;
			for(int i = 1; i <= n; i++) cin >> a[i].c, s[i] = s[i - 1] + a[i].c;
			for(int i = 1; i <= n; i++) cin >> a[i].x;
			for(int j = 1; j <= n; j++) b[j] = a[j].c - s[j - 1];
			for(int j = 2; j <= n; j++) b[j] = max(b[j], b[j - 1]);
			ll B, sx, lim;
			while(Q--){
				cin >> B >> sx >> lim;
				int l = 1, r = n, mid, sp = 1;
				if(lim < a[sp].x - sx){ // cannot reach any
					if(Q) cout << B << ' ';
					else cout << B;
					continue;
				}
				l = sp, r = n;
				int R = -1;
				while(l <= r){ // the first jump
					mid = ((r - l) >> 1) + l;
					if(B >= b[mid] && a[mid].x - sx <= lim) R = mid, l = mid + 1;
					else r = mid - 1;
				}
				if(R != -1) B += s[R] - s[sp - 1];
				if(Q) cout << B << ' ';
				else cout << B;
			}
			cout << '\n';
		}
	}
}

int main(){

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin >> ysz >> ttt;
	if(ysz <= 9) return sub1::work(), 0;
	if(ysz >= 15 && ysz <= 17) return sub2::work(), 0;

	return 0;
}
/*
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000
*/