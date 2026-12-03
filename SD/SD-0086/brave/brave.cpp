#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
void read_(ll &x) {
	x = 0;
	bool f = 0;
	char c = '\0';
	while(!(c >= '0' && c <= '9')) f |= (c == '-'), c = getchar();
	while(c >= '0' && c <= '9') x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x = f ? -x : x; 
}
void write_(ll x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write_(x / 10);
	putchar(x % 10 ^ 48);
}
const int N = 5e5 + 10;
ll C, T, n, q;
ll a[N], pos[N], res = 0;
ll b, pos2, r;
// solve1
ll L[N], R[N], cnt[N]; 
void Del(int i) {L[R[i]] = L[i], R[L[i]] = R[i];}
void solve1() {
	for(int i = 1; i <= n; i++) {
		L[i] = i - 1, R[i] = i + 1;
		cnt[i] = 0;
	}
	res = b;
	ll id = lower_bound(pos + 1, pos + 1 + n, pos2) - pos;
	if(id > n) {
		write_(b);
		return;
	}
	r -= pos[id] - pos2;
	if(r < 0) {
		write_(b);
		return;
	}
	ll d = 0;
	if(res < a[id]) d = -1, cnt[id]++;
	else d = 1, res += a[id], Del(id);
	while(1) {
		ll nxt;
		if(d == 1) nxt = R[id];
		else nxt = L[id];
		if(nxt <= 0 || nxt >= n + 1) break;
		r -= abs(pos[id] - pos[nxt]);
		if(r < 0) break;
		id = nxt;
		if(res < a[id]) d = -d, cnt[id]++;
		else res += a[id], Del(id), cnt[id] = 0;
		if(cnt[id] >= 3) break;
	}
	write_(res);
}
// solve3
ll prefW[N], prefT[N], needW[N]; 
void pre3() {
	prefT[1] = 0;
	needW[1] = a[1];
	for(int i = 1; i <= n; i++) {
		prefW[i] = prefW[i - 1] + a[i];
		if(i >= 2) prefT[i] = prefT[i - 1] + pos[i] - pos[i - 1];
		needW[i] = a[i] - prefW[i - 1];
	}
	for(int i = 1; i <= n; i++)
		needW[i] = max(needW[i], needW[i - 1]);
}
void solve3() {
	r -= pos[1] - pos2;
	if(r < 0) {
		write_(b);
		return;
	}
	ll maxR = upper_bound(prefT + 1, prefT + 1 + n, r) - prefT - 1;
	ll maxR2 = upper_bound(needW + 1, needW + 1 + n, b) - needW - 1;
	res = b + prefW[min(maxR, maxR2)];
	write_(res);
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read_(C), read_(T);
	while(T--) {
		read_(n), read_(q);
		for(int i = 1; i <= n; i++) read_(a[i]);
		for(int i = 1; i <= n; i++) read_(pos[i]);
		if(C >= 15 && C <= 17) pre3();
		while(q--) {
			read_(b); read_(pos2); read_(r);
			if(C <= 9) solve1();
			else solve3();
			if(q) putchar(' ');
		}
		if(T) puts("");
	}
	return 0;
} 
