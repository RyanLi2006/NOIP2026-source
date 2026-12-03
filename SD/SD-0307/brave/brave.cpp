#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
template<typename T>
T chkmax(T x,T y){
	if(x >= y)return x;
	return y;
}
template<typename T>
T chkmin(T x,T y){
	if(x <= y)return x;
	return y;
}
template<typename T>
T Abs(T x){
	if(x < 0)return -x;
	return x;
}
template<typename T>
T ksm(T x,i64 y,T p){
	T ans = 1;
	while(y){
		if(y & 1)ans = 1ll * ans * x % p;
		x = 1ll * x * x % p;
		y >>= 1;
	}
	return (ans % p + p) % p;
}
#define N 500005
#define int i64
int n,q,_b[N],_y[N],_r[N];
int a[N],x[N];
i64 sum[N];
int nxt(int y){
	int l = 1,r = n,k = 0;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(x[mid] >= y){
			k = mid;
			r = mid - 1;
		}else{
			l = mid + 1;
		}
	}
	return k;
}
int minn[N << 2],pl[N << 2],pr[N << 2];
int ls(int p){
	return p << 1;
}
int rs(int p){
	return p << 1 | 1;
}
void push_up(int p){
	minn[p] = chkmin(minn[ls(p)],minn[rs(p)]);
}
void build(int p,int l,int r){
	if(l == r){
		minn[p] = sum[l - 1] - a[l];
		pl[p] = l;
		pr[p] = r;
		return;
	}
	int mid = (l + r) >> 1;
	build(ls(p),l,mid);
	build(rs(p),mid + 1,r);
	pl[p] = l;
	pr[p] = r;
	push_up(p);
}
int p[N],len = 0;
void get(int u,int L,int R){
	if(L <= pl[u] && pr[u] <= R){
		p[++len] = u;
		return;
	}
	int mid = (pl[u] + pr[u]) >> 1;
	if(L <= mid)get(ls(u),L,R);
	if(R > mid)get(rs(u),L,R);
}
int kth(int p,int k){
	if(pl[p] == pr[p])return pl[p];
	if(minn[ls(p)] < k)return kth(ls(p),k);
	return kth(rs(p),k);
}
int query(int L,int R,int k){
	for(int i = 1; i <= len; i++)p[i] = 0;
	len = 0;
	get(1,L,R);
	for(int i = 1; i <= len; i++){
		if(minn[p[i]] < k){
			return kth(p[i],k) - 1;
		}
	}
	return R;
}
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	for(int i = 0; i <= n; i++)sum[i] = 0;
	for(int i = 1; i <= n; i++)sum[i] = sum[i - 1] + a[i];
	build(1,1,n);
	for(int i =1; i <= q; i++){
		i64 b,y,r;
		cin >> b >> y >> r;
		_b[i] = b;
		_y[i] = y;
		_r[i] = r;
		int flag = 0;
		if(y > x[n]){
			if(q){
				cout << b << ' ';
			}else{
				cout << b;
			}
			continue;
		}
		int j = nxt(y);
		if(r < x[j] - y){
			if(q){
				cout << b << ' ';
			}else{
				cout << b;
			}
			continue;
		}
		r -= (x[j] - y);
		y = x[j];
		int L,R;
		if(a[j] <= b){
			b += a[j];
			L = j;
			R = j;
		}else{
			flag = 1;
			if(j > 1 && x[j] - x[j - 1] <= r){
				r -= (x[j] - x[j - 1]);
				y = x[j - 1];
				--j;
				if(b < a[j]){
					if(q){
						cout << b << ' ';
					}else{
						cout << b;
					}
					continue;
				}else{
					b += a[j];
					L = j;
					R = j;
				}
			}else{
				if(q){
					cout << b << ' ';
				}else{
					cout << b;
				}
				continue;
			}
		}
		while(r){
			if(flag == 0){
				int ans = query(R,n,sum[R] - b);
			//	cout << q << ' '<< ans << '\n';
				if(ans == R && R != j){
					break;
				}
				if(ans == n){
					if(x[n] - y <= r){
						r -= (x[n] - y);
						y = x[n];
						b += sum[n] - sum[R];
						R = n;
					}else{
						int ll = R;
						int rr = n;
						ans = R;
						while(ll <= rr){
							int mid = (ll + rr) >> 1;
							if(x[mid] - y <= r){
								ans = mid;
								ll = mid + 1;
							}else{
								rr = mid - 1;
							}
						}
						if(ans == R && R != j){
							break;
						}
						r -= (x[ans] - y);
						y = x[ans];
						b += sum[ans] - sum[R];
						R = ans;
					}
				}else{
					if(x[ans] - y <= r){
						++ans;
						r -= (x[ans] - y);
						y = x[ans];
						b += sum[ans - 1] - sum[R];
						R = ans;
						flag = 1;
					}else{
						int ll = R;
						int rr = ans;
						ans = R;
						while(ll <= rr){
							int mid = (ll + rr) >> 1;
							if(x[mid] - y <= r){
								ans = mid;
								ll = mid + 1;
							}else{
								rr = mid - 1;
							}
						}
						if(ans == R && R != j){
							break;
						}
						r -= (x[ans] - y);
						y = x[ans];
						b += sum[ans] - sum[R];
						R = ans;
						flag = 1;
					}
				}
			}else{
				int ll = 1,rr = L,ans = L;
				while(ll <= rr){
					int mid = (ll + rr) >> 1;
					if(sum[L - 1] - sum[mid] + b >= a[mid]){
						ans = mid;
						rr = mid - 1;
					}else{
						ll = mid + 1;
					}
				}
			//	cout << q << ' ' << ans << '\n';
				if(ans == L && L != j){
					break;
				}
				if(ans == 1){
					if(y - x[ans] <= r){
						r -= (y - x[ans]);
						y = ans;
						b += sum[L - 1] - sum[ans - 1];
						L = ans;
					}else{
						ll = ans;
						rr = L;
						ans = L;
						while(ll <= rr){
							int mid = (ll + rr) >> 1;
							if(y - x[mid] <= r){
								ans = mid;
								rr = mid - 1;
							}else{
								ll = mid + 1;
							}
						}
						if(ans == L && L != j){
							break;
						}
						r -= (y - x[ans]);
						y = x[ans];
						b += sum[L - 1] - sum[ans - 1];
						L = ans;
					}				
				}else{
					--ans;
					if(y - x[ans] <= r){
						r -= (y - x[ans]);
						y = x[ans];
						b += sum[L - 1] - sum[ans];
						L = ans;
						flag = 0;
					}else{
						ll = ans;
						rr = L;
						ans = L;
						while(ll <= rr){
							int mid = (ll + rr) >> 1;
							if(y - x[mid] <= r){
								ans = mid;
								rr = mid - 1;
							}else{
								ll = mid + 1;
							}
						}
						if(ans == L && L != j){
							break;
						}
						r -= (y - x[ans]);
						y = x[ans];
						b += sum[L - 1] - sum[ans - 1];
						L = ans;
						flag = 0;
					}
				}
			}
		}
		if(q){
			cout << b << ' ';
		}else{
			cout << b;
		}
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	for(int i = 1; i <= T; i++){
		solve();
	}
	return 0;
}
