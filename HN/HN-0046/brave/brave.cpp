//调的有点久了，你说本地1.3s能通过吗 :/
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(5e5 + 5)
#define M (int)(1e6 + 5)
#define inf (ll)(9e18)
#define mod (int)(1e9 + 7)
#define qwe(i, l, r) for(int i = (l); i <= (r); i++)
#define ewq(i, r, l) for(int i = (r); i >= (l); i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int Case, T = 1;
inline int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		f = (ch == '-') ? -f : f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
inline ll lread(){
	ll x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		f = (ch == '-') ? -f : f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
void print(ll x){
	if(x > 9) print(x / 10);
	putchar('0' + x % 10);
}
int n, q;
int lg[N], a[N];
ll x[N], x_[N], s[N], ss[N], st[N][19], ST[N][19], ans[N];
inline ll getmx(int l, int r){
	int k = lg[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}
inline ll GETMX(int l, int r){
	int k = lg[r - l + 1];
	return max(ST[l][k], ST[r - (1 << k) + 1][k]);
}
void Solve(){
	n = read(), q = read();
	//~ qwe(j, 0, 20) qwe(i, 1, n) st[i][j] = ST[i][j] = 0;
	qwe(i, 1, n) a[i] = read(), s[i] = s[i - 1] + a[i], st[i][0] = (ll)a[i] - s[i - 1];
	ss[n + 1] = 0;
	ewq(i, n, 1) ss[i] = ss[i + 1] + a[i], ST[i][0] = (ll)a[i] - ss[i + 1];
	qwe(j, 1, 18) qwe(i, 1, n - (1 << j) + 1) st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]), ST[i][j] = max(ST[i][j - 1], ST[i + (1 << (j - 1))][j - 1]);
	qwe(i, 1, n) x[i] = read(), x_[i] = -x[i];
	reverse(x_ + 1, x_ + n + 1);
	qwe(id, 1, q){
		ll b = read(); int y = read(); ll t = lread(); int op = 1, r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1; bool un_1 = 0, un1 = 0;
		if(y > x[n]){
			ans[id] = b;
			//~ print(b), putchar(' ');
			continue;
		}
		//~ printf("%d %d\n", l, r);
		while(1){
			if(op == 1){
				int lim = upper_bound(x + 1, x + n + 1, t + y) - x - 1;
				if(lim < r) break;
				int L = r, R = lim, res = -1;
				//~ printf("%lld\n", b - s[r - 1]);
				while(L <= R){
					int mid = (L + R) >> 1;
					if(getmx(r, mid) <= b - s[r - 1]) L = mid + 1, res = mid;
					else R = mid - 1;
				}
				//~ printf("%d %d %d\n", r, lim, res);
				if(!(~res)){
					if(un_1) break;
					if(t < x[r] - y) break;
					t -= x[r] - y, y = x[r], op = -op, un1 = 1;
					//~ printf("%lld %d %lld %d\n", b, y, t, op);
					continue;
				}
				//~ puts("OK");
				b += s[res] - s[r - 1];
				if(res == n) break;
				if(t < x[res + 1] - y) break;
				t -= x[res + 1] - y, y = x[res + 1], r = res + 1, op = -op;
			}
			else{
				int lim = n - (upper_bound(x_ + 1, x_ + n + 1, t - y) - x_) + 2;
				//~ printf("%d %d\n", l, lim);
				//~ break;
				if(l < lim) break;
				int L = lim, R = l, res = -1;
				while(L <= R){
					int mid = (L + R) >> 1;
					if(GETMX(mid, l) <= b - ss[l + 1]) R = mid - 1, res = mid;
					else L = mid + 1;
				}
				if(!(~res)){
					if(un1) break;
					if(t < y - x[l]) break;
					t -= y - x[l], y = x[l], op = -op, un_1 = 1;
					continue;
				}
				b += ss[res] - ss[l + 1];
				if(res == 1) break;
				if(t < y - x[res - 1]) break;
				t -= y - x[res - 1], y = x[res - 1], l = res - 1, op = -op;
			}
		}
		ans[id] = b;
		//~ print(b), putchar(' ');
	}
	qwe(i, 1, q) print(ans[i]), putchar(' ');
	puts("");
}
int main(){
	//~ freopen("brave10.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	//~ ld st = clock();
	qwe(i, 2, N - 5) lg[i] = lg[i >> 1] + 1;
	Case = read(), T = read();
	while(T--) Solve();
	//~ ld res = (clock() - st) * 1.0 / CLOCKS_PER_SEC;
	//~ printf("%.3Lf", res);
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

Makka pakka :D
*/
