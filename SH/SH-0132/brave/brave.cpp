#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
using namespace std;
int cid, t, n, q;
int a[200010];
int x[200010];
struct SEG {
	struct dat {
		// 通过 [l, r] 至少需要多少初始攻击力 与 通过 [r, l] 至少需要多少初始攻击力 
		int l, r, v1, v2, sum;
		dat(int l = 0, int r = 0, int v1 = 0, int v2 = 0, int sum = 0):l(l), r(r), v1(v1), v2(v2), sum(sum) {}
		dat operator+(dat rhs) {
			if (l == -1) {
				return rhs;
			} else if (rhs.l == -1) {
				return *this;
			}
			return dat(
				l, rhs.r,
				v1 + max(rhs.v1 - v1 - sum, 0ll),
				rhs.v2 + max(v2 - rhs.v2 - rhs.sum, 0ll),
				sum + rhs.sum
			);
		}
	}d[1000010];
	void build(int p, int l, int r) {
		if (l == r) {
			d[p] = dat(l, r, a[l], a[r], a[l]);
		} else {
			int mid = (l + r) / 2;
			build(2 * p, l, mid); build(2 * p + 1, mid + 1, r);
			d[p] = d[2 * p] + d[2 * p + 1];
		}
	}
	dat query(int p, int l, int r, int cl, int cr) {
		if (l > cr || r < cl) {
			return dat();
		} else if (l >= cl && r <= cr) {
			return d[p];
		} else {
			int mid = (l + r) / 2;
			return query(2 * p, l, mid, cl, cr) + query(2 * p + 1, mid + 1, r, cl, cr);
		}
	}
}tr;
int align(int y) {
	int l = 1, r = n, ans = -1;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (x[mid] >= y) {
			ans = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}
void solveBF() {
	rep (i, 1, q) {
		int b, y, c;
		cin >> b >> y >> c;
		int r = align(y); int l = r - 1;
		if (r == -1 || (x[r] - y) > c) {
			// 没怪打，或者第一只怪都到不了
			cout << b;
			if (i == q) cout << "\n";
			else cout << " ";
			continue;
		}
		c -= (x[r] - y); // 将勇者位置对齐到第一只怪 
		int dir = 1; // 向右 
		int flag = 0; // 是否已经无功而返了 
		while (c >= 0) {
			if (dir == 1) {
				// 肘击一下 r 位置 
				if (r >= n + 1) break;
				if (b >= a[r]) {
					// 肘过了 
					flag = 0; b += a[r];
					r++; if (r == n + 1) break;
					c -= x[r] - x[r - 1];
				} else {
					// 没肘过，转向！
					if (flag) break; 
					flag = 1;
					c -= x[r] - x[l];
					dir = -1;
				}
			} else {
				// 肘击 l 位置 
				if (l <= 0) break;
				if (b >= a[l]) {
					// man!
					flag = 0; b += a[l];
					l--; if (l == 0) break;
					c -= x[l + 1] - x[l];
				} else {
					if (flag) break;
					flag = 1;
					c -= x[r] - x[l];
					dir = 1;
				}
			}
		}
		cout << b;
		if (i == q) cout << "\n";
		else cout << " ";
	}
}
int get(int id, int b, int dir) {
	if (dir == 1) {
		int l = id, r = n, ans = -1;
		while (l <= r) {
			int mid = (l + r) / 2;
			int v1 = tr.query(1, 1, n, id, mid).v1;
			if (b < v1) {
				ans = mid; r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
		return ans;
	} else {
		int l = 1, r = id, ans = -1;
		while (l <= r) {
			int mid = (l + r) / 2;
			int v2 = tr.query(1, 1, n, mid, id).v2;
			if (b < v2) {
				ans = mid; l = mid + 1;
			} else {
				r = mid - 1;
			}
		}
		return ans;
	}
}
int calc(int y, int t, int dir) {
	// 在 y 位置还有 t 时间能加多少攻击 
	if (dir == 1) {
		int l = y, r = n, ans = n;
		while (l <= r) {
			int mid = (l + r) / 2;
			if ((x[mid] - x[y]) <= t) {
				ans = mid; l = mid + 1;
			} else {
				r = mid - 1;
			}
		}
		return tr.query(1, 1, n, y, ans).sum;
	} else {
		int l = 1, r = y, ans = 1;
		while (l <= r) {
			int mid = (l + r) / 2;
			if ((x[y] - x[mid]) <= t) {
				ans = mid; r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
		return tr.query(1, 1, n, ans, y).sum;
	}
}
void solveB() {
	rep (i, 1, q) {
		int b, y, c;
		cin >> b >> y >> c;
		int r = align(y); int l = r - 1;
		if (r == -1 || (x[r] - y) > c) {
			// 没怪打，或者第一只怪都到不了
			cout << b;
			if (i == q) cout << "\n";
			else cout << " ";
			continue;
		}
		c -= (x[r] - y); // 将勇者位置对齐到第一只怪 
		int dir = 1; // 向右 
		int flag = 0; // 是否已经无功而返了 
		while (c >= 0) {
			if (dir == 1) {
				// 肘击一下 r 位置 
				if (r >= n + 1) break;
				if (b >= 30) {
					// 已经天下无敌了，创过去就行 
					b += calc(r, c, 1);
					break;
				}
				if (b >= a[r]) {
					// 肘过了 
					flag = 0; b += a[r];
					r++; if (r == n + 1) break;
					c -= x[r] - x[r - 1];
				} else {
					// 没肘过，转向！
					if (flag) break; 
					flag = 1;
					c -= x[r] - x[l];
					dir = -1;
				}
			} else {
				// 肘击 l 位置 
				if (l <= 0) break;
				if (b >= 30) {
					// 大运来咯。！ 
					b += calc(l, c, -1); break;
				}
				if (b >= a[l]) {
					// man!
					flag = 0; b += a[l];
					l--; if (l == 0) break;
					c -= x[l + 1] - x[l];
				} else {
					if (flag) break;
					flag = 1;
					c -= x[r] - x[l];
					dir = 1;
				}
			}
		}
		cout << b;
		if (i == q) cout << "\n";
		else cout << " ";
	}
}
void solveC() {
//	cerr << q << "\n";
	rep (i, 1, q) {
		int b, y, c;
		cin >> b >> y >> c;
		int r = align(y); int l = r - 1;
		if (r == -1 || (x[r] - y) > c) {
			// 没怪打，或者第一只怪都到不了
			cout << b;
			if (i == q) cout << "\n";
			else cout << " ";
			continue;
		}
		c -= (x[r] - y); // 将勇者位置对齐到第一只怪 
		int dir = 1; // 向右 
		// 反正一路向右走到打不动 
		int mmax = get(r, b, 1) - 1; if (mmax == -2) mmax = n;
		b += min(tr.query(1, 1, n, r, mmax).sum, calc(r, c, 1));
		cout << b;
		if (i == q) cout << "\n";
		else cout << " ";
	}
}
void solveWhatever() {
	// cout << tr.query(1, 1, n, 1, 3).sum << "\n";
	rep (i, 1, q) {
		int b, y, c;
		cin >> b >> y >> c;
		int r = align(y); int l = r - 1;
		if (r == -1 || (x[r] - y) > c) {
			// 没怪打，或者第一只怪都到不了
			cout << b;
			if (i < q) cout << " ";
			else cout << "\n";
			continue;
		}
		c -= (x[r] - y); // 将勇者位置对齐到第一只怪 
		int dir = 1; // 向右 
		int flag = 0; // 是否已经无功而返了 
//		cout << r << "\n";
		while (c >= 0) {
			if (dir == 1) {
				int lst = r;
				r = get(r, b, 1);
//				cout << r << "\n";
				if (r == -1) {
					// 一路打穿了
					b += calc(lst, c, 1);
					break;
				}
				if (r == lst) {
					if (flag) {
						// 俩怪之间绕圈 
						break;
					}
					flag = 1; // 记一次无功而返
					dir = -1;
					c -= x[r] - x[l];
				} else {
					flag = 0;
					int cost = x[r] - x[lst];
					if (cost > c) {
						// 时间不够了，能打几只是几只 
						b += calc(lst, c, 1); break;
					} else {
						b += tr.query(1, 1, n, lst, r - 1).sum;
						c -= cost;
						c -= x[r] - x[l];
						dir = -1;
					}
				}
			} else {
				int lst = l;
				l = get(l, b, -1);
				if (l == -1) {
					// 一路打穿了
					b += calc(lst, c, -1);
					break;
				}
				if (l == lst) {
					if (flag) {
						// 俩怪之间绕圈 
						break;
					}
					flag = 1; // 记一次无功而返
					dir = 1;
					c -= x[r] - x[l];
				} else {
					flag = 0;
					int cost = x[lst] - x[l];
					if (cost > c) {
						// 时间不够了，能打几只是几只 
						b += calc(lst, c, -1); break;
					} else {
						b += tr.query(1, 1, n, l + 1, lst).sum;
						c -= cost;
						c -= x[r] - x[l];
						dir = 1;
					}
				}
			}
		}
		cout << b;
		if (i < q) cout << " ";
		else cout << "\n";
	}
}
signed main() {
	cin.tie(0) -> ios :: sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> cid >> t;
//	cerr << cid << " " << t << "\n";
	while (t --> 0) {
		cin >> n >> q;
		rep (i, 1, n) {
			cin >> a[i];
		}
		rep (i, 1, n) {
			cin >> x[i];
		}
		tr.build(1, 1, n);
//		cerr << q << "\n";
		if (cid <= 9) {
			solveBF();
		} else if (cid >= 10 && cid <= 12) {
			solveB();
		} else if (cid >= 15 && cid <= 17) {
			solveC();
		} else {
			solveWhatever();
		}
	}
}
