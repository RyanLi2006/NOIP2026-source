#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t, n, q;
const int N = 5e5 + 50;

int x[N], a[N];
int dl(int i, int& nl, int& r, int& b){
	if(nl == 0)   return -1;
	r -= x[i] - x[nl - 1];
	if(r < 0)   return -1;
	nl --;
	while(nl){
		if(b < a[nl]){
			r -= x[i] - x[nl];
			return (r < 0);
		}
		b += a[nl];
		r -= x[nl] - x[nl - 1];
		nl --;
	}
	return -1;
}
int f[N], sum[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	if(c <= 9){
		while(t --){
			cin >> n >> q;
			for(int i = 1;i <= n;i ++)   cin >> a[i];
			for(int i = 1;i <= n;i ++)   cin >> x[i];
			while(q --){
				int b, y, r;
				cin >> b >> y >>r;
				if(y > x[n]){
					cout << b << " ";
					continue;
				}
				int ps = lower_bound(x + 1, x + 1 + n, y) - x ;
				r -= x[ps] - y;
				int nl = ps;
				for(int i = ps;i <= n;i ++){
					if(r < 0)   break;
					if(b >= a[i]){
						b += a[i];
						r -= x[i + 1] - x[i];
						continue;
					}
					int bl = b;
					int ps2 = dl(i, nl, r, b);
					if(ps2 == -1){//回不来了
						break; 
					}
					if(b == bl){
						break;
					}
					r -= x[i + 1] - x[i];
				}
				cout << b << " ";
			} 
			cout << "\n";
		}
	}
	else{
		while(t --){
			cin >> n >> q;
			int su = 0;
			for(int i = 1;i <= n;i ++)   f[i]= sum[i] = 0;
			for(int i = 1;i <= n;i ++)   cin  >> a[i], f[i] = max(f[i - 1], a[i] - su), su += a[i], sum[i] = su;
			for(int i = 1;i <= n;i ++)   cin >> x[i];
			while(q --){
				int b, y, r;
				cin >> b >> y >> r;
				if(y > x[n]){
					cout << b << " ";
					continue;
				}
				int ps = 1;
				int _l = ps, _r = n;
				int res = 0;
				while(_l <= _r){
					int mid = _l + _r >> 1;
					if(x[mid] <= y + r){
						res = mid;
						_l = mid + 1;
					}
					else   _r = mid - 1;
				}
//				cout << endl << "9191191:  " << res << " " << ps << endl;
				//min(, res)
				_l = ps, _r = n;
				int e = 0;
				while(_l <= _r){
					int mid = _l + _r >> 1;
					if(f[mid] <= b){
						_l = mid + 1;
						e = mid;
					}
					else   _r = mid - 1;
				}
				e = min(e, res);
				if(e == 0)   cout << b << " ";
				else   cout << sum[e] + b << " ";				
			}
			cout << "\n";
		}
	}
}

/*
1 1
5 5
3 2 4 5 6
1 2 3 4 5
2 0 100
3 0 2
3 0 3
5 0 100000
3 0 100000
*/

/*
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
