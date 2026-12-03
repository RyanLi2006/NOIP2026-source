#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for (int i= l;i <= r; i ++)
#define pb push_back
#define debug cout << '*';
#define int long long
const int N = 6e5+10;
int a[N];
int X[N];
//ll p[N];
//ll g[N];
//ll f[N];
ll qq[N];
//ll minn[N];
//ll solve2(ll b, ll y, ll r) {
//	int L = 0, R = n;
//	while (L<R) {
//		int mid = L+R>>1;
//		if (minn[mid]<-b) R = mid;
//		else L = mid +1;
//	}
//	
//	
//}
void solve() {
	int n, q;
	cin >> n >> q;
//	rep(i, 0, 1e4) a[i] = X[i] = qq[i] = 0;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> X[i];
	a[n+1] = 0;
	X[n+1] = 0;
//	rep(i, 1, n) p[i] = p[i-1]+a[i];
//	rep(i, 1, n) g[i] = p[i-1]-a[i];
//	rep(i, 1, n) f[i] = a[i]+p[i];
//	rep(i, 1, n) q[i] = 0;
//	for (int i = 0; i <= n+1; i ++) qq[i] = 0;
	
//	minn[1] = g[1];
//	rep(i, 2, n) minn[i] = min(minn[i-1], g[i]);
	bool flag= 0;
	while (q--) {
		ll b, y;
		ll r;
		cin >> b >> y >> r;
		int L = upper_bound(X+1, X+n+1, y)-X;
		int R = L-1;
//		cout << L << '|' << R << '\n';
		int pos1 = L;
		int pos2 = R;
		rep(i, 0, n+1) qq[i] = 0;
//		if (pos1==0) {
//			cout << solve2(b, y, r) << '\n';
//			break;
//		} 
//		if (pos2==n) {
//			if (flag) cout << ' ';
////			cout << b << '\n';
//			cout << b;
//			break;
//		}
//		debug
		int lst = y;
		while (1) {
			//xiangyou
//			int t = pos1;
//			cout << pos1 << ' ' << pos2 << ' ' << b << ' ' << y << ' ' << r << "\n";
//			cout << b << ' ' << a[pos1] << '\n';
//cout << pos1 << '\n';
			while (pos1<=n&&r-(X[pos1]-lst)>=0&&b>=a[pos1]) {
//				cout << pos1 << ' ' << b  << '\n';
				b += a[pos1];
				r -= X[pos1]-lst;
				lst = X[pos1];
				pos1 ++;
			}
//			cout << '*' << pos1 << '\n';
			if (pos1==n+1||r-(X[pos1]-lst)<0) {
				if (flag) cout << ' ';
				cout << b;
				flag = 1;
				break;
			}
			if (qq[pos1]==b) {
				if (flag) cout << ' ';
				cout << b;
				flag = 1;
				break;				
			}
			qq[pos1] = b;
			lst = X[pos1];
//			cout << pos1 << '\n';
			while (pos2>=1&&r-(lst-X[pos2])>=0&&b>=a[pos2]) {
				b += a[pos2];
				r -= lst-X[pos2];
				lst = X[pos2];
				pos2 --;
			}
			if (pos2==0||r-(lst-X[pos2])<0) {
				if (flag) cout << ' ';
				cout << b;
				flag = 1;
				break;
			}
			lst = X[pos2];
			if (qq[pos2]==b) {
				if (flag) cout << ' ';
				cout << b;
				flag = 1;
				break;		
			}
			qq[pos2] = b;
//			ll bb = b+(p[pos-1]-p[l-1]);
//			ll rr = r-(X[pos]-lst);
//			if (rr<=0) {
//				//zoubuwan
//				pos1 = t;
//				
//			}
//			cout << b << ' ' << y << ' ' << r << ' ' << pos1 << '|' << pos2 << '\n';
		}
	}
//	cout << '\n';
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
int c;
cin >> c;
	int T;
	cin >> T;
	while ( T --) {
	solve();
	}
}
