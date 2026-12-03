#include <bits/stdc++.h>
using namespace std;
const int N = 500005, B = 128;
int c, t, n, q, a[N], x[N], from[N];
bool full[N / B + 5];
struct Block{
	int lpos, rpos;
	int ln, rn;
	long long pl;
}bl[N / B + 5];
void sq(){
	int y, fang = 1;
	long long b, r; 
	cin >> b >> y >> r;
	int lnk = lower_bound(x + 1, x + n + 1, y) - x - 1;
	int rnk = lower_bound(x + 1, x + n + 1, y) - x;
	int hk = 1;
	while(r > 0 && hk){
		hk = 0;
		while(rnk <= n && fang == 1){
			//跳过整块 
			if (rnk % B == 1){
				while(rnk <= n){
					int id = from[rnk];
					if (bl[id].ln <= b && bl[id].rpos - y <= r){
						hk = 1;
						r -= bl[id].rpos - y;
						y = bl[id].rpos;
						b += bl[id].pl;
						full[id] = 0;
						rnk += B;
					}
					else{
						break;
					}					
				}
				if (rnk > n){
					cout << b;
					return;
				}
			}
			//暴力 
			r -= x[rnk] - y;
			y = x[rnk];
			if (r < 0){
				cout << b;
				return;
			}
			if (b >= a[rnk]){
				full[from[rnk]] = 0;
				b += a[rnk++];
				hk = 1;
			}
			else{
				fang = -1;
			} 
		}
		while(lnk >= 1 && fang == -1){
			//跳过整块 
			if (lnk % B == 0){
				while(lnk >= 1){
					int id = from[lnk];
					if (bl[id].rn <= b && y - bl[id].lpos <= r){
						hk = 1;
						r -= y - bl[id].lpos;
						y = bl[id].lpos;
						b += bl[id].pl;
						full[id] = 0;
						lnk -= B;
					}
					else{
						break;
					}					
				}
				if (lnk < 1){
					cout << b;
					return;
				}
			}
			//暴力 
			r -= y - x[lnk];
			y = x[lnk];
			if (r < 0){
				cout << b;
				return;
			}
			if (b >= a[lnk]){
				full[from[lnk]] = 0;
				b += a[lnk--];
				hk = 1;
			}
			else{
				fang = 1;
			}
		}
	}
	cout << b;
	return;
}
void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; ++i){
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i){
		cin >> x[i];
	}
	for (int i = 1; i <= n; i += B){
		int id = i / B + 1;
		full[id] = 1;
		bl[id].lpos = x[i];
		bl[id].rpos = x[min(n, i + B - 1)];
		bl[id].pl = 0;
		bl[id].ln = 0;
		bl[id].rn = 0;
		long long lhg = 0;
		for (int j = i; j <= min(n, i + B - 1); ++j){
			from[j] = id;
			bl[id].ln = max((long long)bl[id].ln, a[j] - lhg);
			lhg += a[j];
		}
		bl[id].pl = lhg;
		long long rhg = 0;
		for (int j = min(n, i + B - 1); j >= i; --j){
			bl[id].rn = max((long long)bl[id].rn, a[j] - rhg);
			rhg += a[j];
		}
		//cout << id << " ";
		//cout << bl[id].l << " ";
		//cout << bl[id].r << " ";
		//cout << bl[id].lpos << " ";
		//cout << bl[id].rpos << " ";
		//cout << bl[id].pl << " ";
		//cout << bl[id].ln << " ";
		//cout << bl[id].rn << "\n"; 
	}
	while(q--){
		sq();
		cout << " ";
	}
	cout << "\n";
	return;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
