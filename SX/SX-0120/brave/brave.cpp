/*
#include <bits/stdc++.h>
using namespace std;
int c, t;
long long n, q;
long long ans;

struct mowu {
	long long a, x;
};
long long b, y, r;
mowu m[500005];
long long msum[5000005];
bool beat[500005];

int find(int bx) {
	int l = 0, r1 = n + 1;
	int mid;
	int ans1;
	while (l <= r1) {
		mid = (l + r1) / 2;
		if (m[mid].x > bx) {
			ans1 = mid;
			r1 = mid - 1;
		} else
			l = mid + 1;
	}
	return ans1;
}

int find1(int ba, int jx) {
	int i = ba;
	for (; i <= n && r >= m[i].x - jx; i++) {
		if (!beat[i] && m[i].a > b)
			break;
	}
	return i;
}


int find2(int ba, int jx) {
	int i = ba;
	for (; i >= 1 && r >= jx - m[i].x; i--) {
		if (!beat[i] && m[i].a > b)
			break;
	}
	return i;
}


bool type = 1;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> m[i].a;
			msum[i] = msum[i - 1] + m[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> m[i].x;
		}
		for (int i = 1; i <= q; i++) {
			for (int j = 1; j <= n; j++) {
				beat[j] = 0;
			}
			cin >> b >> y >> r;
			int bmx = find(b);
			int aim = find1(bmx, y);
			while (r - abs(y - m[aim].x) >= 0 &&  type) {
				if ((y == m[n].x && beat[n] == 1) || (y == m[1].x && beat[1] == 1))
					break;
				r -= abs(y - m[aim].x);
				y = m[aim].x;
				if (y < m[aim].x) {
					b += abs(msum[aim - 1] - msum[bmx]);
					for (int k = bmx + 1; k <= aim - 1; k++) {
						if (beat[k])
							b -= m[k].a;
						beat[k] = 1;
					}
					bmx = aim;
					aim = find2(bmx, m[bmx].x);
					if (r < y - m[bmx - 1].x)
						type = 0;
				} else if (y > m[aim].x) {
					b += abs(msum[aim + 1] - msum[bmx]);
					for (int k = bmx - 1; k >= aim + 1; k++) {
						if (beat[k])
							b -= m[k].a;
						beat[k] = 1;
					}
					bmx = aim;
					aim = find1(bmx, m[bmx].x);
					if (r < m[bmx + 1].x - y)
						type = 0;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;
int c, t;
int beat[500005];
int n;
int q;

struct mowu {
	long long a, x;
};
long long b, y, r;
mowu m[500005];
long long lm, rm;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> m[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> m[i].x;
		}
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			for (int j = 1; j <= n; j++) {
				beat[j] = 0;
			}
			if (y > m[n].x) {
				cout << b << " ";
				continue;
			}
			int start;
			for (int j = 1; j <= n; j++) {
				if (y > m[j].x)
					start = j;
			}
			start++;
			if (r < m[start].x - y) {
				cout << b << " ";
				continue;
			} else if (r == m[start].x - y) {
				if (b >= m[start].a)
					b += m[start].a;
				cout << b << " ";
				continue;
			}
			m[0].x = 1e10;
			m[n + 1].x = 1e10;
			int type = 1;
			r -= m[start].x - y;
			if (b < m[start].a)
				type = -1;
			else
				type = 1, beat[start] = 1, b += m[start].a;
			y = start;
			int aim = start;
			while (1) {
				if (y == n && beat[n] == 1 && type == 1)
					break;
				if (y == 1 && beat[1] == 1 && type == -1)
					break;
				if (b < m[rm].a && b < m[lm].a) {
					break;
				}
				aim = type + y;
				if (r < abs(m[aim].x - m[y].x))
					break;
				r -= abs(m[aim].x - m[y].x);
				if (b >= m[aim].a) {
					if (beat[aim] == 0)
						b += m[aim].a, beat[aim] = 1;
				} else {
					type = -1 * type;
					if (type == 1) {
						lm = aim;
					} else
						rm = aim;
				}
				y = aim;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}