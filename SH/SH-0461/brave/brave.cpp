#include <iostream>
#include <algorithm>
using namespace std;

int a[500005], x[500005];
void solve1(){
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	while (q--){
		int b, y;
		long long r;
		cin >> b >> y >> r;
		int dir = 1;
		long long nowa = b;
		int lid = lower_bound(x+1, x+n+1, y) - x - 1;
		int rid = lid + 1;
		int nowpos = y;
		bool flag = false;
		while (r > 0){
//			cout << "r = " << r << ", lid = " << lid << ", rid = " << rid << ", nowa = " << nowa << ", dir = " << dir << '\n';
			if (rid > n && dir == 1) break;
			if (lid < 1 && dir == -1) break;
			if (dir == 1){
				if (r < x[rid] - nowpos) break;
				r -= x[rid] - nowpos;
				nowpos = x[rid];
				if (nowa >= a[rid]) nowa += a[rid], rid++, flag = false;
				else if (flag) break;
				else flag = true, dir = -dir;
			} else {
				if (r < nowpos - x[lid]) break;
				r -= nowpos - x[lid];
				nowpos = x[lid];
				if (nowa >= a[lid]) nowa += a[lid], lid--, flag = false;
				else if (flag) break;
				else flag = true, dir = -dir;
			}
		}
		cout << nowa;
		if (q > 0) cout << ' ';
	}
	cout << '\n';
}
long long sum[200005];
void solve2(){
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	sum[0] = 0;
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i-1] + a[i];
	
	while (q--){
		int b, y;
		long long r;
		cin >> b >> y >> r;
		int dir = 1;
		long long nowa = b;
		int lid = lower_bound(x+1, x+n+1, y) - x - 1;
		int rid = lid + 1;
		int nowpos = y;
		bool flag = false;
		while (r > 0){
//			cout << "r = " << r << ", lid = " << lid << ", rid = " << rid << ", nowa = " << nowa << ", dir = " << dir << '\n';
			if (rid > n && dir == 1) break;
			if (lid < 1 && dir == -1) break;
			if (dir == 1){
				if (r < x[rid] - nowpos) break;
				r -= x[rid] - nowpos;
				nowpos = x[rid];
				if (nowa >= a[rid]) nowa += a[rid], rid++, flag = false;
				else if (flag) break;
				else flag = true, dir = -dir;
			} else {
				if (r < nowpos - x[lid]) break;
				r -= nowpos - x[lid];
				nowpos = x[lid];
				if (nowa >= a[lid]) nowa += a[lid], lid--, flag = false;
				else if (flag) break;
				else flag = true, dir = -dir;
			}
			if (nowa >= 30){
				if (dir == 1){
					int mxpos = upper_bound(x+1, x+n+1, nowpos + r) - x - 1;
					nowa += sum[mxpos] - sum[rid-1];
				} else {
					int mnpos = lower_bound(x+1, x+n+1, nowpos - r) - x;
					nowa += sum[lid] - sum[mnpos-1];
				}
				break;
			}
		}
		cout << nowa;
		if (q > 0) cout << ' ';
	}
	cout << '\n';
}
long long req[200005];
void solve3(){
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	sum[0] = 0;
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i-1] + a[i];
	for (int i = 1; i <= n; i++)
		req[i] = max(req[i-1], a[i] - sum[i-1]);
	while (q--){
		int b, y;
		long long r;
		cin >> b >> y >> r;
		int finpos = min(upper_bound(req+1, req+n+1, b) - req - 1, upper_bound(x+1, x+n+1, y + r) - x - 1);
//		cout << b << ',' << a[1] << "oiiaioiiiai   ";
		cout << sum[finpos] + b;
		if (q > 0) cout << ' ';
	}
	cout << '\n';
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		if (c <= 9){
			solve1();
		} else if (c <= 12){
			solve2();
		} else if (15 <= c && c <= 17){
			solve3();
		} else {
			solve1();
		}
	}
	return 0;
}
