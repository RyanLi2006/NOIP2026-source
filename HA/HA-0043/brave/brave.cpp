

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iostream>

using namespace std;

constexpr int N = 500010;

int c;
int t;
int n;
int q;
long long attack[N];
long long x_pos[N];
long long bttack;
long long y_pos;
long long r_time;

bool flag;

void solve () {
	int l;
	int r;
	if (y_pos < x_pos[1]) {
		l = 0;
		r = 1;
	}
	else if (y_pos > x_pos[n]) {
		return;
	}
	else {
		l = lower_bound (x_pos + 1, x_pos + 1 + n, y_pos) - x_pos - 1;
		r = l + 1;
	}
	bool dir = 1;
	int target = 0;
	int cc = 0;
	while (true) {
		if (dir) {
			target = r;
		}
		else {
			target = l;
		}
		
		if (target < 1 || target > n || abs (y_pos - x_pos[target]) > r_time) {
			break;
		}
		if (attack[target] <= bttack) {
			bttack += attack[target];
			if (dir) {
				r++;
			}
			else {
				l--;
			}
			cc = 0;
		}
		else {
			dir ^= 1;
			cc++;
			if (cc == 2) {
				break;
			}
		}
		r_time -= abs (y_pos - x_pos[target]);
		y_pos = x_pos[target];
	}
}

long long read_num () {
	char ch = getchar ();
	bool op = 0;
	long long ans = 0;
	while (ch < '0' || ch > '9') {
		op = (ch == '-');
		ch = getchar ();
	}
	while (ch >= '0' && ch <= '9') {
		ans = (ans * 10) + (ch - '0');
		ch = getchar ();
	}
	return (op ? -1 : 1) * ans;
}

int main () {
	
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
//	scanf ("%d%d", &c, &t);
	c = read_num ();
	t = read_num ();
	for (int index = 1; index <= t; index++) {
//		scanf ("%d%d", &n, &q);
		n = read_num ();
		q = read_num ();
		for (int i = 1; i <= n; i++) {
//			scanf ("%lld", &(attack[i]));
			attack[i] = read_num ();
		}
		for (int i = 1; i <= n; i++) {
//			scanf ("%lld", &(x_pos[i]));
			x_pos[i] = read_num ();
		}
		
//		if (index == 29) {
//			printf ("~\n");
//			for (int i = 1; i <= n; i++) {
//				printf ("%lld ", (attack[i]));
//			}
//			printf ("\n");
//			for (int i = 1; i <= n; i++) {
//				printf ("%lld ", (x_pos[i]));
//			}
//			printf ("\n");
//			printf ("~\n");
//		}
		for (int i = 1; i <= q; i++) {
//			scanf ("%lld%lld%lld", &bttack, &y_pos, &r_time);
			bttack = read_num ();
			y_pos = read_num ();
			r_time = read_num ();
			solve ();
			printf ("%lld ", bttack);
		}
		printf ("\n");
		
		flag = true;
	}
	
	return 0;
}