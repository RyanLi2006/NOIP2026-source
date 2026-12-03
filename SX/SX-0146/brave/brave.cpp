#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5, M = 21;

int pw[M], lg[N];
int c, t, n, q, a[N], x[N], b, y, r;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> c >> t;

	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}

		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;

			int dr = 1, L = lower_bound(x + 1, x + n + 1, y) - x - 1, R = L + 1, nop = 0;

			while (1) {
				if (dr) {
					if (R == n + 1) {
						break;
					}

					r -= x[R] - y;
					y = x[R];

					if (r < 0) {
						break;
					}

					if (b >= a[R]) {
						b += a[R];
						++R;
						nop = 0;
					} else {
						dr = 1 - dr;
						++nop;
					}

					if (R == n + 1) {
						break;
					}
				} else {
					if (L == 0) {
						break;
					}

					r -= y - x[L];
					y = x[L];

					if (r < 0) {
						break;
					}

					if (b >= a[L]) {
						b += a[L];
						--L;
						nop = 0;
					} else {
						dr = 1 - dr;
						++nop;
					}

					if (L == 0) {
						break;
					}
				}

				if (nop >= 2) {
					break;
				}
			}

			cout << b << " ";
		}

		cout << "\n";
	}

	return 0;
}

/*
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5, M = 21;

int pw[M], lg[N];
int c, t, n, q, a[N], x[N], b, y, r;

struct Msg {
	int pos, atk, lft;
};

struct ST {
	int val[M][N], cost[M][N];

	void clear() {
		for (int i = 1; i <= lg[n] + 1; i++) {
			for (int j = 1; j <= n; j++) {
				val[i][j] = cost[i][j] = 0;
			}
		}
	}

	void set(int pos, int num) {
		val[0][pos] = num;
		cost[0][pos] = num;
	}

	void initl() {
		for (int i = 1; i <= lg[n] + 1; i++) {
			for (int l = pw[i] - 1; l <= n; l++) {
				int tmp = l - pw[i - 1];
				cost[i][l] = cost[i - 1][l] + cost[i - 1][tmp];
				val[i][l] = max(val[i - 1][l], val[i - 1][tmp] - cost[i - 1][l]);
			}
		}
	}

	void initr() {
		for (int i = 1; i <= lg[n] + 1; i++) {
			for (int l = 1; l <= n - pw[i] + 1; l++) {
				int tmp = l + pw[i - 1];
				cost[i][l] = cost[i - 1][l] + cost[i - 1][tmp];
				val[i][l] = max(val[i - 1][l], val[i - 1][tmp] - cost[i - 1][l]);
			}
		}
	}

	Msg tol(Msg stt) {
		for (int i = lg[n] + 1; i >= 0; i--) {
			int nxt = stt.pos - pw[i];
			if (nxt < 0) {
				continue;
			}

			if (stt.atk >= val[i][stt.pos] && x[stt.pos] - x[nxt] <= stt.lft) {
				stt.atk += cost[i][stt.pos];
				stt.lft -= x[stt.pos] - x[nxt];
				stt.pos = nxt;
			}

			if (stt.pos == 0 || stt.lft < 0) {
				break;
			}
		}

		return stt;
	}

	Msg tor(Msg stt) {
		for (int i = lg[n] + 1; i >= 0; i--) {
			int nxt = stt.pos + pw[i];
			if (nxt > n + 1) {
				continue;
			}

			if (stt.atk >= val[i][stt.pos] && x[nxt] - x[stt.pos] <= stt.lft) {
				stt.atk += cost[i][stt.pos];
				stt.lft -= x[nxt] - x[stt.pos];
				stt.pos = nxt;
			}

			if (stt.pos == n + 1 || stt.lft < 0) {
				break;
			}
		}

		return stt;
	}
} jl, jr;

signed main() {
	pw[0] = 1;
	for (int i = 1; i <= 19; i++) {
		pw[i] = pw[i - 1] * 2;
	}
	lg[0] = -1;
	for (int i = 1; i <= 5e5; i++) {
		lg[i] = lg[i / 2] + 1;
	}

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> c >> t;

	while (t--) {
		jl.clear(), jr.clear();

		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			jl.set(i, a[i]), jr.set(i, a[i]);
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		x[0] = x[1], x[n + 1] = x[n];

		jl.initl(), jr.initr();

		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;

			int L = lower_bound(x + 1, x + n + 1, y) - x - 1, R = L + 1;
			int dr = 1, nop = 0;

			while (1) {
				if (dr) {
					if (R == n + 1) {
						break;
					}

					r -= x[R] - y;
					if (r < 0) {
						break;
					}

					Msg tmp = jr.tor(Msg{R, b, r});

					if (R == tmp.pos) {
						++nop;
					} else {
						nop = 0;
					}

					R = tmp.pos, b = tmp.atk, y = x[R], r = tmp.lft;

					if (R <= n && r >= 0 && b >= a[R]) {
						b += a[R];
						++R;
					}
					if (R == n + 1) {
						break;
					}
				} else {
					if (L == 0) {
						break;
					}

					r -= y - x[L];
					if (r < 0) {
						break;
					}

					Msg tmp = jl.tol(Msg{L, b, r});

					if (L == tmp.pos) {
						++nop;
					} else {
						nop = 0;
					}

					L = tmp.pos, b = tmp.atk, y = x[L], r = tmp.lft;

					if (L >= 1 && r >= 0 && b >= a[L]) {
						b += a[L];
						--L;
					}
					if (L == 0) {
						break;
					}
				}

				if (nop >= 2) {
					break;
				}

				dr = 1 - dr;
			}

			cout << b << " ";
		}

		cout << "\n";
	}

	return 0;
}
*/
