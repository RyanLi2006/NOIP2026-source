#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int long long
#define pb push_back
const int N = 5e5 + 10;
const int mod = 1e9 + 7;
ll n, q, a[N], x[N], al[N], b[N], maxn;
inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
}
inline ll getans(ll val, ll now, ll pos, ll t){
	int posl = pos - 1, posr = pos, op = 1;
	while(1){
		if((posl < 1 || val < a[posl]) && (posr > n || val < a[posr])) break;
		if(val >= maxn){
			if(op){
				int l = posr, r = n, dst = posr - 1;
				while(l <= r){
					int mid = (l + r) >> 1;
					if(x[mid] - now <= t) l = mid + 1, dst = mid;
					else r = mid - 1; 
				}
				val += al[dst] - al[posr - 1];
			}else{
				int l = 1, r = posl, dst = posl + 1;
				while(l <= r){
					int mid = (l + r) >> 1;
					if(now - x[mid] <= t) r = mid - 1, dst = mid;
					else l = mid + 1;
				}
				val += al[posl] - al[dst - 1];
			}
			break;
		}
		if(op){
			if(posr > n || t < (x[posr] - now)) break;
			t -= x[posr] - now, now = x[posr];
			if(val >= a[posr]) val += a[posr], ++ posr;
			else op ^= 1;
		}else{
			if(posl < 1 || t < (now - x[posl])) break;
			t -= now - x[posl], now = x[posl];
			if(val >= a[posl]) val += a[posl], -- posl;
			else op ^= 1;
		}
	}
	return val;
}
inline void solve1(){
	while(q --){
		ll val = read(), u = read(), t = read();
		int l = 1, r = n, pos = n + 1;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(u < x[mid]) r = mid - 1, pos = mid;
			else l = mid + 1;
		}
		write(getans(val, u, pos, t)), putchar(' ');
	}
	putchar('\n');
}
inline void solve2(){
	for(int i = 1; i <= n; ++ i) b[i] = a[i] - al[i - 1];
	for(int i = 1; i <= n; ++ i) b[i] = max(b[i], b[i - 1]);
	while(q --){
		ll val = read(), u = read(), t = read();
		int l = 1, r = n, pos1 = 0;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(x[mid] - u <= t) pos1 = mid, l = mid + 1;
			else r = mid - 1;
		}
		l = 1, r = n;
		int pos2 = 0;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(val >= b[mid]) pos2 = mid, l = mid + 1;
			else r = mid - 1;
		}
		write(val + al[min(pos1, pos2)]), putchar(' ');
	}
	putchar('\n');
}
inline void solve(int c){
	n = read(), q = read();
	for(int i = 1; i <= n; ++ i) a[i] = read(), maxn = max(maxn, a[i]);
	for(int i = 1; i <= n; ++ i) al[i] = al[i - 1] + a[i];
	for(int i = 1; i <= n; ++ i) x[i] = read();
	if(c <= 12) return solve1(), void();
	if(c >= 15 && c <= 17) return solve2(), void();
//	if(c >= 18 && c <= 19) return solve3(), void();
	solve1();
}
signed main(){
	Freopen();
	int T = 1, c = read();
	T = read();
	while(T --) solve(c);
	return 0;
}
