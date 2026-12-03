#include<bits/stdc++.h>
using namespace std;
using LL = long long;

LL read() {
	LL x = 0; char ch = getchar(); bool f = false;
	while(!isdigit(ch)) f |= (ch=='-'), ch = getchar();
	while(isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48), ch = getchar();
	return f ? -x : x;
}
void write(LL x) {
	int st[105], top = 0;
	if(x < 0) {putchar('-'); x = -x;}
	do st[++top] = x%10, x /= 10; while(x);
	while(top) putchar(st[top--]^48);
}
void writeln(LL x) {write(x); putchar('\n');}

const LL inf = 0x3f3f3f3f3f3f3f3f, ninf = 0xc0c0c0c0c0c0c0c0;
const int N = 5e5+5;
int c, T;
int n, q, prv[N], nxt[N];
LL x[N], sum[N], a[N];
int st[N], top;

tuple<LL, LL, int> walk(int pos, int dir, LL attack, LL st_time, LL limit) { // first: end_attack, second: end_time, third: end_pos; dir: 0->left, 1->right
	if(attack < a[pos]) return make_tuple(attack, st_time, pos);
	// printf("start walk\n");
	attack += a[pos];
	if(dir == 0) {
		while(pos) {
			int nxt_pos = prv[pos];
			st_time += x[pos]-x[nxt_pos];
			// printf("pos to %d Time to %lld\n", nxt_pos, st_time);

			if(st_time > limit) {
				st_time -= (x[pos]-x[nxt_pos]);
				// printf("return st_time to %lld\n", st_time);
				int end_pos = lower_bound(x, x+n+2, st_time+x[pos]-limit)-x;
				attack += sum[pos-1]-sum[end_pos-1];
				return make_tuple(attack, limit, end_pos);
			}

			attack += sum[pos-1]-sum[nxt_pos];
			if(attack < a[nxt_pos]) return make_tuple(attack, st_time, nxt_pos);
			pos = nxt_pos; attack += a[nxt_pos];
		}
		return make_tuple(attack, st_time, pos);
	}
	else {
		while(pos <= n) {
			int nxt_pos = nxt[pos];
			st_time += x[nxt_pos]-x[pos];
			// printf("pos to %d Time to %lld\n", nxt_pos, st_time);

			if(st_time > limit) {
				st_time -= (x[nxt_pos]-x[pos]);
				// printf("return st_time to %lld\n", st_time);
				int end_pos = upper_bound(x, x+n+2, limit+x[pos]-st_time)-x-1;
				// printf("so endpos is %d let time to %lld\n", end_pos, st_time+x[end_pos]-x[pos]);
				attack += sum[end_pos]-sum[pos];
				return make_tuple(attack, limit, end_pos);
			}

			attack += sum[nxt_pos-1]-sum[pos];
			if(attack < a[nxt_pos]) return make_tuple(attack, st_time, nxt_pos);
			pos = nxt_pos; attack += a[nxt_pos];
		}
		return make_tuple(attack, st_time, pos);
	}
}
void query() {
	LL attack = read(), y = read(), limit = read();

	int pos = lower_bound(x, x+n+2, y)-x;
	// printf("pos=%d ", pos);
	if(x[pos]-y > limit) {
		write(attack);
		return;
	}
	LL Time = x[pos]-y;
	// printf("st_Time is %lld\n", Time);

	int l = pos-1, r = pos;
	while(true) {
		bool flag = false;
		int nr = r, nl = l;
		tie(attack, Time, nr) = walk(r, 1, attack, Time, limit);
		// printf("push r to %d let attack to %lld\n", nr, attack);
		if(Time >= limit || nr > n) {
			write(attack);
			return;
		}
		flag |= (nr != r); r = nr;
		Time += x[r]-x[l];
		if(Time > limit) {
			write(attack);
			return;
		}
		tie(attack, Time, nl) = walk(l, 0, attack, Time, limit);
		// printf("push l to %d let time to %lld\n", nl, Time);
		if(Time >= limit || nl < 1) {
			write(attack);
			return;
		}
		flag |= (nl != l); l = nl;
		Time += x[r]-x[l];

		if(!flag || Time > limit) {
			write(attack);
			return;
		}
	}

	write(attack);
	return;
}

void solve() {
	n = read(), q = read();
	for(int i = 1; i <= n; i++) {
		a[i] = read();
		sum[i] = sum[i-1]+a[i];
	}
	a[0] = a[n+1] = inf;
	for(int i = 1; i <= n; i++) x[i] = read();
	x[0] = ninf, x[n+1] = inf;

	top = 0; st[0] = 0; prv[0] = nxt[0] = 0;
	for(int i = 1; i <= n; i++) {
		int l = 0, r = top, res = 0;
		while(l <= r) {
			int mid = (l+r)>>1;
			if(a[st[mid]] > (a[i]<<1)) res = mid, l = mid+1;
			else r = mid-1;
		}
		prv[i] = st[res];

		while(top && a[i] > a[st[top]]) top--;
		st[++top] = i;
	}
	top = 0; st[0] = n+1; prv[n+1] = nxt[n+1] = n+1;
	for(int i = n; i >= 1; i--) {
		int l = 0, r = top, res = 0;
		while(l <= r) {
			int mid = (l+r)>>1;
			if(a[st[mid]] > (a[i]<<1)) res = mid, l = mid+1;
			else r = mid-1;
		}
		nxt[i] = st[res];
		// printf("prv[%d]=%d nxt[%d]=%d\n", i, prv[i], i, nxt[i]);

		while(top && a[i] > a[st[top]]) top--;
		st[++top] = i;
	}

	while(q--) {
		query();
		putchar(q ? ' ' : '\n');
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	c = read(), T = read();
	while(T--) solve();

	return 0;
}