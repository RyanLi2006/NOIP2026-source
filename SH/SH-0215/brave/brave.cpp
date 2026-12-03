#include <bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
using namespace std; 
const int N = 500005;
int id, T; 
int n, q;
int val[N], pos[N], val1[N];
bool isfin(int x, int att, int fac) {
	int lpos = lower_bound(pos + 1, pos + 1 + n, x) - pos - 1;
	int rpos = upper_bound(pos + 1, pos + 1 + n, x) - pos;	
	bool flm = 1;
	for(int i = lpos; i >= 1; -- i) {
		if(val1[i] > att) break;
		if(val1[i] != 0 && val1[i] <= att) {
			flm = 0; break;
		}
	}
	bool fla = 1;
	for(int i = lpos; i >= 1; -- i) 
		if(val1[i] != 0) {
			fla = 0; break;
		}
	bool frm = 1;
	for(int i = rpos; i <= n; ++ i) {
		if(val1[i] > att) break;
		if(val1[i] != 0 && val1[i] <= att) {
			frm = 0; break;
		}
	}
	bool fra = 1;
	for(int i = rpos; i <= n; ++ i) 
		if(val1[i] != 0) {
			fra = 0; break;
		}
//	cout << flm << ' ' << fla << ' ' << frm << ' ' << fra << '\n';
	if((flm | fla) & (frm | fra) == 1) return 1;
	else {
		if(fac == +1 && fra == 1) return 1;
		if(fac == -1 && fla == 1) return 1;
	} 
	return 0; 
} 
int workc(int bb, int yy, int rr) {
	rep(cur, 1, n){
		if(cur == n + 1) break;
		if(pos[cur] - yy > rr) break;
		rr -= pos[cur] - yy;
		yy = pos[cur];
		if(bb < val[cur]) break;
		bb += val[cur];
	}
	return bb;
}
int work(int bb, int yy, int rr) {
//          攻击力  坐标    时长 
	int fac = 1, cur = 0;
	rep(i, 1, n) if(pos[i] > yy) { cur = i; break; }
	while( !isfin(yy, bb, fac) ) {
//		cout << cur << ' ' << yy << ' ' << bb << ' ' << rr << ' ' << fac << '\n';
		if(fac == 1) {
			if( pos[cur] - yy > rr ) break;
			rr -= pos[cur] - yy;
			yy = pos[cur];
			if(bb < val1[cur]) {
//				cout << "zzq1\n";
				fac = -1;
				for(int i = cur - 1; i >= 1; -- i) 
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
//						cout << cur << '\n';
						break;
					}
//				cout << "zzq1\n";
			} else {
//				cout << "zzq2\n";
				bb += val1[cur];
				val1[cur] = 0;
				for(int i = cur + 1; i <= n; ++ i) {
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
				}
			}
		} else {
			if( yy - pos[cur] > rr ) break;
			rr -= yy - pos[cur];
			yy = pos[cur];
			if(bb < val1[cur]) {
//				cout << "zzq3\n";
				fac = 1;
				for(int i = cur + 1; i <= n; ++ i) {
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
				}
			} else {
//				cout << "zzq4\n";
				bb += val1[cur];
				val1[cur] = 0;
				for(int i = cur - 1; i >= 1; -- i) 
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
			}
		}
	}
	return bb; 
}
int workb(int bb, int yy, int rr) {
//          攻击力  坐标    时长 
	int fac = 1, cur = 0;
	rep(i, 1, n) if(pos[i] > yy) { cur = i; break; }
	while( !isfin(yy, bb, fac) ) {
//			cout << "zzqzzq";
//		cout << cur << ' ' << yy << ' ' << bb << ' ' << rr << ' ' << fac << '\n';	
		if(bb >= 30) {
			if(fac == 1) {
				for(int i = cur; i <= n; ++ i) bb += val1[i];
				return bb;
			} else {
				for(int i = cur; i >= 1; -- i) bb -= val1[i];
				return bb;
			}
		}
		if(fac == 1) {
			if( pos[cur] - yy > rr ) break;
			rr -= pos[cur] - yy;
			yy = pos[cur];
			if(bb < val1[cur]) {
//				cout << "zzq1\n";
				fac = -1;
				for(int i = cur - 1; i >= 1; -- i) 
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
//						cout << cur << '\n';
						break;
					}
//				cout << "zzq1\n";
			} else {
//				cout << "zzq2\n";
				bb += val1[cur];
				val1[cur] = 0;
				for(int i = cur + 1; i <= n; ++ i) {
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
				}
			}
		} else {
			if( yy - pos[cur] > rr ) break;
			rr -= yy - pos[cur];
			yy = pos[cur];
			if(bb < val1[cur]) {
//				cout << "zzq3\n";
				fac = 1;
				for(int i = cur + 1; i <= n; ++ i) {
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
				}
			} else {
//				cout << "zzq4\n";
				bb += val1[cur];
				val1[cur] = 0;
				for(int i = cur - 1; i >= 1; -- i) 
					if(val1[i] != 0 && val1[i] <= bb) {
						cur = i;
						break;
					}
			}
		}
	}
	return bb; 
}
void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> val[i];
	rep(i, 1, n) cin >> pos[i]; // 单调增
	rep(i, 1, q) {
		int b, y, r; cin >> b >> y >> r;
		if(y > pos[n]) { cout << b << ' '; continue; }
		if(y < pos[1]) { cout << workc(b, y, r) << ' '; continue; } 
		if(id == 3 || (id >= 15 && id <= 17)) {
			rep(j, 1, n) val1[j] = val[j];
			cout << workb(b, y, r) << ' ';
		} else {
//			cout << "zzq\n";
			rep(j, 1, n) val1[j] = val[j];
//			cout << isfin(5, 4, 1) << '\n';
			cout << work(b, y, r) << ' ';
		}
	} cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> id >> T;
	while(T --) solve();
	return 0;
}
//	int a[10] = {0, 1, 1, 2, 2, 2, 2, 3, 4, 5};
//	cout << lower_bound(a + 1, a + 9, 2) - a << '\n';       3
//	cout << upper_bound(a + 1, a + 9, 2) - a  - 1 << '\n';  6
