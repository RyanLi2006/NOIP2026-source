#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define per(i, r, l) for(int i = r; i >= l; i--)
ll read(){
	ll res = 0; bool flg = 0; char c = getchar();
	for(; c > '9' || c < '0'; c = getchar()) if(c == '-') flg = !flg;
	for(; c >= '0' && c <= '9'; c = getchar()) res = (res << 3) + (res << 1) + c - '0';
	return flg ? -res : res;
}
void write(ll x){
	if(x < 0){ putchar('-'); x = -x; }
	static int stk[35]; int top = 0;
	do{ stk[++top] = x % 10; x /= 10; } while(x);
	per(i, top, 1) putchar(stk[i] + '0');
//	putchar(c);
}
#define fpf(...) fprintf(stderr, __VA_ARGS__)
#define prt(...) fprintf(stdout, __VA_ARGS__)
#define deb(x) cerr << #x << " | " << x << '\n'

int Tid, Tnum;

#define file_name "brave"

const int N = 5e5 + 5;

int n, q;
ll a[N], x[N];


namespace SUB1{
	const int N = 5e5 + 5;
	const int LOG = 21;
	const ll inf = 0x3f3f3f3f3f3f3f3f;

	int lg[N];
	
	ll pre[N], suf[N];
	
	struct ST{
		ll st[N][LOG];
		void assign(int i, ll v){ st[i][0] = v; }
		void init(){
			rep(j, 1, lg[n]){
				rep(i, 1, n - (1 << j) + 1){
					st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
				}
			}
		}
		ll query(int l, int r){
			if(l > r) return 0;
			int p = lg[r - l + 1];
			return max(st[l][p], st[r - (1 << p) + 1][p]);
		}
	} st1, st2;
	
	int jmpr(int s, ll cur){
		int l = s, r = n, res = s;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(st1.query(s, mid) <= cur - pre[s]){
				res = mid;
				l = mid + 1;
			}else{
				r = mid - 1;
			}
		}
		return res;
	}
	int jmpl(int s, ll cur){
		int l = 1, r = s, res = s;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(st2.query(mid, s) <= cur - suf[s]){
				res = mid;
				r = mid - 1;
			}else{
				l = mid + 1;
			}
		}
		return res;
	}
	ll calcr(int s, ll b, ll tim){
		int l = s, r = s;
		while(l > 1 || r < n){
			int nxtr = jmpr(r, b);
			if(x[nxtr] - x[r] > tim){
				int pos = upper_bound(x + 1, x + n + 1, x[r] + tim) - x - 1;
				b += pre[pos] - pre[r];
				return b;
			}
			b += pre[nxtr] - pre[r];
			if(nxtr == n) return b;
			tim -= (x[nxtr] - x[r]) + 2 * (x[nxtr + 1] - x[nxtr]);
			if(tim < 0) return b;
			r = nxtr;
			tim -= x[r] - x[l];
			if(tim < 0) return b;
			
			int nxtl = jmpl(l, b);
			if(l == nxtl) return b;
			if(x[l] - x[nxtl] > tim){
				int pos = lower_bound(x + 1, x + n + 1, x[l] - tim) - x;
				b += suf[pos] - suf[l];
				return b;
			}
			b += suf[nxtl] - suf[l];
			if(nxtl == 1) return b;
			tim -= (x[l] - x[nxtl]) + 2 * (x[nxtl] - x[nxtl - 1]);
			if(tim < 0) return b;
			l = nxtl;
			tim -= x[r] - x[l];
			if(tim < 0) return b;
		}
		return b;
	}
	ll calcl(int s, ll b, ll tim){
		int l = s, r = s;
		while(l > 1 || r < n){
			int nxtl = jmpl(l, b);
			if(x[l] - x[nxtl] > tim){
				int pos = lower_bound(x + 1, x + n + 1, x[l] - tim) - x;
				b += suf[pos] - suf[l];
				return b;
			}
			b += suf[nxtl] - suf[l];
			if(nxtl == 1) return b;
			tim -= (x[l] - x[nxtl]) + 2 * (x[nxtl] - x[nxtl - 1]);
			if(tim < 0) return b;
			l = nxtl;
			tim -= x[r] - x[l];
			if(tim < 0) return b;
			
			int nxtr = jmpr(r, b);
			if(r == nxtr) return b;
			if(x[nxtr] - x[r] > tim){
				int pos = upper_bound(x + 1, x + n + 1, x[r] + tim) - x - 1;
				b += pre[pos] - pre[r];
				return b;
			}
			b += pre[nxtr] - pre[r];
			if(nxtr == n) return b;
			tim -= (x[nxtr] - x[r]) + 2 * (x[nxtr + 1] - x[nxtr]);
			if(tim < 0) return b;
			r = nxtr;
			tim -= x[r] - x[l];
			if(tim < 0) return b;
		}
		return b;
	}
/*
0 1
6 6
81 9 1 3 81 9
-101027426 -101027425 -101027421 -101027410 -101027396 -101027382
9 -101027420 53
9 -101027420 54
9 -101027420 55
8 -101027420 1000
9 -101027420 1000
10 -101027420 1000

22 22 22 21 22 23
*/
	void solve(){
		lg[1] = 0;
		rep(i, 2, n) lg[i] = lg[i >> 1] + 1;
		
		pre[0] = 0;
		rep(i, 1, n) pre[i] = pre[i - 1] + a[i];
		suf[n + 1] = 0;
		per(i, n, 1) suf[i] = suf[i + 1] + a[i];
		
		rep(i, 1, n){
			st1.assign(i, a[i] - pre[i - 1]);
			st2.assign(i, a[i] - suf[i + 1]);
		}
		st1.init(), st2.init();
		
		while(q--){
			auto ed = [&]() -> void{ if(q == 0) cout << endl; else cout << ' '; };
			ll b = read(), s = read(), tim = read();
			if(s > x[n]){
				write(b);
				ed();
				continue;
			}
			
			int rp = lower_bound(x + 1, x + n + 1, s) - x, lp = rp - 1;
			bool flgr = (rp <= n), flgl = (lp >= 1);
			
			flgr &= (a[rp] <= b), flgl &= (a[lp] <= b);
			if(!flgl && !flgr){
				write(b);
				ed();
				continue;
			}
			
			if(flgr){
				int p = rp;
				tim -= x[rp] - s;
				if(tim < 0) write(b);
				else write(calcr(p, b + a[p], tim));
			}else{
				int p = lp;
				tim -= 2 * x[rp] - x[lp] - s;
				if(tim < 0) write(b);
				else write(calcl(p, b + a[p], tim));
			}
			ed();
		}
	}
}

void Solve(){
	n = read(), q = read();
	rep(i, 1, n) a[i] = read();
	rep(i, 1, n) x[i] = read();
	
	return SUB1::solve(), void();
}
signed main(){
	freopen(file_name ".in", "r", stdin);
	freopen(file_name ".out", "w", stdout);

	Tid = read(), Tnum = read();
	while(Tnum--) Solve();
	return 0;
}

