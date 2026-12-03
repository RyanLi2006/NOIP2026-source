#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define ls (root << 1)
#define rs (root << 1 | 1)
#define mid ((l + r) >> 1)
#define v(x) tree[(x)]. v
const int _ = 500010;
int c, t, n, q, x[_], y;
long long a[_], sum[_], b, r;
struct hhh{
	long long v;
}tree[_ << 2];
inline void build(int root, int l, int r){
	if(l == r){
		v(root) = a[l];
		return ;
	}
	build(ls, l, mid);
	build(rs, mid + 1, r);
	v(root) = max(v(ls), v(rs));
	return ;
}
inline long long query(int root, int l, int r, int x, int y){
	if(x > y){
		return 0;
	}
	if(l >= x && r <= y){
		return v(root);
	}
	long long as = 0;
	if(x <= mid){
		as = query(ls, l, mid, x, y);
	}
	if(y > mid){
		as = max(as, query(rs, mid + 1, r, x, y));
	}
	return as;
}
#undef mid
signed main(){
//	system("fc 0.out brave6.ans");
//	return 0;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0), cin. tie(0), cout. tie(0);
cin >> c >> t;
while(t --){
	cin >> n >> q;
	for(int i = 1; i <= n; i ++){
		cin >> a[i];
	}
	for(int i = 1; i <= n; i ++){
		cin >> x[i];
	}
if(c == 15 || c == 16 || c == 17){//大常数1e8;
	for(int i = 1; i <= n; i ++){
		sum[i] = sum[i - 1] + a[i];
		a[i] -= sum[i - 1];
	}
	build(1, 1, n);
	for(int i = 1; i <= q; i ++){
		cin >> b >> y >> r;
		int P = upper_bound(x + 1, x + n + 1, y + r) - x - 1;//最多走到这里;
		int L = 1, R = P;
		if(query(1, 1, n, 1, P) <= b){
			cout << b + sum[P] << ' ';
			continue;
		}
		if(! P || a[1] > b){
			cout << b << ' ';
			continue;
		}
		while(L < R){
			int mid = (L + R + 1) >> 1;
			long long x = query(1, 1, n, 1, mid);
			if(x <= b){
				L = mid;
			}
			else{
				R = mid - 1;
			}
		}
		cout << b + sum[L] << ' ';
	}
	cout << '\n';
	continue;
}
	for(int i = 1; i <= n; i ++){
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1; i <= q; i ++){//先别优化了好好打朴素的后两道题暴力还没调出来！！！
		cin >> b >> y >> r;
		long long as = 0;
		int rain = lower_bound(x + 1, x + n + 1, y) - x;
		int Lzz = rain - 1, Rzz = rain;
		while(r > 0){
			int bfl = Lzz, bfr = Rzz;
			for(; Rzz <= n; Rzz ++){
				int j = Rzz;
				if(x[j] - y > r){
					r = 0;
					break;
				}
				r -= x[j] - y;
				y = x[j];
				if(a[j] > b){
					break;
				}
				b += a[j];
				if(c == 10 || c == 11 || c == 12){
					if(b > 30){
						int N = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
						while(x[N] - y > r){
							N --;
						}
						b += sum[N] - sum[Rzz];
						r = 0;
						break;
					}
				}
			}
			if(! r){
				break;
			}
			if(Rzz > n){
				r = 0;
				break;
			}
			if(c == 10 || c == 11 || c == 12){//等等等等等一下我怎么假了？！
				if(b > 30){
					int N = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					while(x[N] - y > r){
						N --;
					}
					b += sum[N] - sum[Rzz - 1];
					r = 0;
					break;
				}
			}
			for(; Lzz; Lzz --){
				int j = Lzz;
				if(y - x[j] > r){
					r = 0;
					break;
				}
				r -= y - x[j];
				y = x[j];
				if(a[j] > b){
					break;
				}
				b += a[j];
				if(c == 10 || c == 11 || c == 12){
					if(b > 30){
						int N = lower_bound(x + 1, x + n + 1, y - r) - x;
						while(y - x[N] > r){
							N ++;
						}
						b += sum[Lzz - 1] - sum[N - 1];
						r = 0;
						break;
					}
				}
			}
			if(Lzz < 1){
				r = 0;
				break;
			}
			if(! r){
				break;
			}
			if(c == 10 || c == 11 || c == 12){
				if(b > 30){
					int N = lower_bound(x + 1, x + n + 1, y - r) - x;
					while(y - x[N] > r){
						N ++;
					}
					b += sum[Lzz] - sum[N - 1];
					r = 0;
					break;
				}
			}
			if(bfl == Lzz && bfr == Rzz){
				r = 0;
				break;
			}
		}
		cout << b;
		if(i<q){
			cout << ' ';
		}
	}
	cout << '\n';
}
	return 0;
}
//一首听起来很有意思的术：《冒险书消失了》;
