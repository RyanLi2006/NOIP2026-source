#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#define ll long long
using namespace std;
const int MAXN = 5e5 + 5;
const int INF = 1e9 + 5;
const int MOD = 1e9 + 7;

int n, q;
ll A[MAXN], X[MAXN], Sum[MAXN], Max[MAXN];
int vis[MAXN];

void Clear() {
	for(int i = 0; i <= n; i ++) A[i] = X[i] = 0, vis[i] = 0;
	return ;
}

void Solve_1() {
	Clear();
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	for(int i = 1; i <= n; i ++) cin >> X[i];
	for(int Case = 1; Case <= q; Case ++) {
		ll fight, x, t;
		cin >> fight >> x >> t;
		bool op = 1; int cnt = 0;
		while(t > 0) {
			if(cnt >= 2) break ;
			if(op) {
				if(x >= X[n]) break ;
				int l = upper_bound(X + 1, X + n + 1, x) - X;
				int r = n, id = 0;
				while(l <= r) {
					int mid = (l + r) >> 1;
					if(vis[mid] != Case) id = mid, r = mid - 1;
					else l = mid + 1;
				}
				if(id == 0) break ;
				ll need = X[id] - x;
				if(t >= need) {
					t -= need; x = X[id];
					if(fight >= A[id]) cnt = 0, fight += A[id], vis[id] = Case;
					else cnt ++, op = 0;
				}
				else break ;
			}
			else {
				if(x <= X[1]) break ;
				int r = lower_bound(X + 1, X + n + 1, x) - X - 1;
				int l = 1, id = 0;
				while(l <= r) {
					int mid = (l + r) >> 1;
					if(vis[mid] != Case) id = mid, l = mid + 1;
					else r = mid - 1;
				}
				if(id == 0) break ;
				ll need = x - X[id];
				if(t >= need) {
					t -= need; x = X[id];
					if(fight >= A[id]) cnt = 0, fight += A[id], vis[id] = Case;
					else cnt ++, op = 1;
				}
				else break ;
			}
		}
		cout << fight << " ";
	}
	cout << "\n";
	return ; 
}

void Solve_2() {
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) A[i] = X[i] = vis[i] = Sum[i] = 0;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	for(int i = 1; i <= n; i ++) cin >> X[i];
	for(int i = 1; i <= n; i ++) Sum[i] = Sum[i - 1] + A[i];
	for(int Case = 1; Case <= q; Case ++) {
		ll fight, x, t;
		cin >> fight >> x >> t;
		bool op = 1; int cnt = 0;
		while(t > 0) {
			
			if(cnt >= 2) break ;
			
			if(fight >= 30) {
				if(op) {
					if(x >= X[n]) break ;
					ll far = x + t;
					int id = upper_bound(X + 1, X + n + 1, far) - X - 1;
					int pos = upper_bound(X + 1, X + n + 1, x) - X;
					if(far >= X[n]) id = n;
					if(id >= pos) fight += Sum[id] - Sum[pos - 1];
				}
				else {
					if(x <= X[1]) break ;
					ll far = x - t;
					int id = lower_bound(X + 1, X + n + 1, far) - X;
					int pos = lower_bound(X + 1, X + n + 1, x) - X - 1;
					if(far <= X[1]) id = 1;
					if(id <= pos) fight += Sum[pos] - Sum[id - 1];
				}
				break ;
			}
			
			if(op) {
				if(x >= X[n]) break ;
				int l = upper_bound(X + 1, X + n + 1, x) - X;
				int r = n, id = 0;
				while(l <= r) {
					int mid = (l + r) >> 1;
					if(vis[mid] != Case) id = mid, r = mid - 1;
					else l = mid + 1;
				}
				if(id == 0) break ;
				ll need = X[id] - x;
				if(t >= need) {
					t -= need; x = X[id];
					if(fight >= A[id]) cnt = 0, fight += A[id], vis[id] = Case;
					else cnt ++, op = 0;
				}
				else break ;
			}
			else {
				if(x <= X[1]) break ;
				int r = lower_bound(X + 1, X + n + 1, x) - X - 1;
				int l = 1, id = 0;
				while(l <= r) {
					int mid = (l + r) >> 1;
					if(vis[mid] != Case) id = mid, l = mid + 1;
					else r = mid - 1;
				}
				if(id == 0) break ;
				ll need = x - X[id];
				if(t >= need) {
					t -= need; x = X[id];
					if(fight >= A[id]) cnt = 0, fight += A[id], vis[id] = Case;
					else cnt ++, op = 1;
				}
				else break ;
			}
		}
		cout << fight << " ";
	}
	cout << "\n";
	return ; 
}

void Solve_3() {
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) A[i] = X[i] = Sum[i] = Max[i] = 0;
	for(int i = 1; i <= n; i ++) cin >> A[i];
	for(int i = 1; i <= n; i ++) cin >> X[i];
	for(int i = 1; i <= n; i ++) Sum[i] = Sum[i - 1] + A[i];
	Max[1] = A[1];
	for(int i = 2; i <= n; i ++) {
		if(A[i] <= Sum[i - 1]) Max[i] = Max[i - 1];
		else Max[i] = max(Max[i - 1], A[i] - Sum[i - 1]); 
	}
	while(q --) {
		ll fight, x, t; cin >> fight >> x >> t;
		ll far = x + t;
		int r = upper_bound(Max + 1, Max + n + 1, fight) - Max - 1;
		if(fight >= Max[n]) r = n;
		int rr = upper_bound(X + 1, X + n + 1, far) - X - 1;
		if(far >= X[n]) rr = n;
		r = min(r, rr);
		fight += Sum[r];
		cout << fight << " ";
	}
	cout << "\n";
	return ; 
}

int main() {

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, T; cin >> c >> T;
	if(c <= 9) while(T --) Solve_1();
	else if(c <= 12) while(T --) Solve_2();
	else if(15 <= c && c <= 17) while(T --) Solve_3();
	else while(T --) Solve_1();
	
	return 0;

}

