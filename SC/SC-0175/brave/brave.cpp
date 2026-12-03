#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 + 2, Sqrt = 64;
int n, q;
int a[N], x[N], pre[N];

int in_block(int x) {
	return (x + Sqrt - 1) / Sqrt;
}

int Lb(int b) {
	return (b - 1) * Sqrt + 1;
}

int Rb(int b) {
	return min(n, b * Sqrt);
}

struct Block {
	int needL[Sqrt], needR[Sqrt], sum[Sqrt];
	
	void Build() {
		for (int i = 1; i <= n; ++i) {
			int d = a[i] - sum[in_block(i)];
			sum[in_block(i)] += a[i];
			needL[in_block(i)] = max(needL[in_block(i)], d);
		}
		int s = 0;
		for (int i = n; i >= 1; --i) {
			if (i == Rb(in_block(i))) s = 0;
			int d = a[i] - s; s += a[i];
			needR[in_block(i)] = max(needR[in_block(i)], d);
		}
	}
} blk;

int Left(int X) {
	int l = 1, r = n, mid, ans = n + 1;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x[mid] <= X) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}

int Right(int X) {
	int l = 1, r = n, mid, ans = n + 1;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x[mid] >= X) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}

int Jump_L(int L, int R, int b) {
	int B = in_block(L), cur = b + pre[R] - pre[L - 1];
	while (B > 0) {
		if (blk.needR[B] > cur) break;
		cur += blk.sum[B];
		--B;
	}
	++B;
	int r = min(L - 1, Rb(B));
	while (r > 0) {
		if (a[r] > cur) break;
		cur += a[r];
		--r;
	}
	return min(r + 1, L);
}

int Jump_R(int L, int R, int b) {
	int B = in_block(R), cur = b + pre[R] - pre[L - 1];
	while (B <= in_block(n)) {
		if (blk.needL[B] > cur) break;
		cur += blk.sum[B];
		++B;
	}
	--B;
	int l = max(R + 1, Rb(B));
	while (l <= n) {
		if (a[l] > cur) break;
		cur += a[l];
		++l;
	}
	return max(l - 1, R);
}

int Find_R(int L, int R, int &r, int b) {
	int to = Jump_R(L, R, b);
	if (to == n + 1) return to;
	if (x[to] - x[L] > r) {
		to = Left(x[L] + r); r = 0;
		return max(R, to);
	}
	r -= x[to] - x[L];
	return to;
}

int Find_L(int L, int R, int &r, int b) {
	int to = Jump_L(L, R, b);
	if (to == 0) return to;
	if (x[R] - x[to] > r) {
		to = Right(x[R] - r); r = 0;
		return min(L, to);
	}
	r -= x[R] - x[to];
	return to;
}

void Single_case() {	
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i]; pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	
	blk.Build();
	
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		bool jp = 0, dir = 0;
		int L = Right(y), R = L;
		if (L == n + 1) {
			cout << b << ' ';
			continue;
		}
		if (x[R] - y > r) {
			cout << b << ' ';
			continue;
		}
		if (b < a[R] && (L == 1 || b < a[R - 1])) {
			cout << b << ' ';
			continue;
		} else if (b < a[R]) {
			dir = 1;
			r -= 2ll * (x[R] - y);
			--L, --R;
		}
		
		r -= abs(y - x[L]);
		if (r < 0) {
			cout << b << ' ';
			continue;
		}
		
		int preL1 = L, preR1 = R, preL2 = 0, preR2 = 0;
		while (1) {
			if (dir == 0) {
				R = Find_R(L, R, r, b);
			} else {
				L = Find_L(L, R, r, b);
			}
			if (preL2 == L && preR2 == R) break;
			preL2 = preL1, preR2 = preR1;
			preL1 = L, preR1 = R;
			if ((dir == 0 && R == n) || (dir == 1 && L == 1) || r <= 0) break;
			dir = !dir;
		}
		
		cout << pre[R] - pre[max(0ll, L - 1)] + b << ' ';
	}
	
	cout << '\n';
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c, t; cin >> c >> t;
	while (t--) {
		Single_case();
	}

	return 0;
}