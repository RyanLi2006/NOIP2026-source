#include <bits/stdc++.h>

char buf[1 << 17], *p1, *p2;
#define getchar() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 17, stdin), p1 == p2) ? EOF : *p1++)

inline long long read() {
	int ch, sign = 0;
	long long ret = 0;

	while (ch = getchar(), isspace(ch)) ;
	isdigit(ch) ? (ret = ch ^ 48) : (sign = ch == '-');
	while (ch = getchar(), isdigit(ch))
		ret = (ret << 3) + (ret << 1) + (ch ^ 48);

	return sign ? -ret : ret;
}

#define N ((int) 5e5)
#define V (29)

using std::min;
using std::max;
#define chkmin(u, v) ((u) = min(u, v))
#define chkmax(u, v) ((u) = max(u, v))

int n, q, a[N + 1];
long long pos[N + 1];

long long sa[N + 1];
int left[N + 1][V + 1], right[N + 2][V + 1];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int _ = (read(), read());
	while (_ --> 0) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) pos[i] = read();

		for (int i = 1; i <= n; i++) sa[i] = sa[i - 1] + a[i];
		for (int i = 1; i <= n; left[i][std::__lg(a[i])] = i, i++)
			for (int j = V; ~j; j--) left[i][j] = left[i - 1][j];
		for (int j = V; ~j; j--) right[n + 1][j] = n + 1;
		for (int i = n; i; right[i][std::__lg(a[i])] = i, i--)
			for (int j = V; ~j; j--) right[i][j] = right[i + 1][j];
		for (int i = n; i; i--)
			for (int j = V - 1; ~j; j--)
				chkmax(left[i][j], left[i][j + 1]), chkmin(right[i][j], right[i][j + 1]);

		for (; q --> 0; putchar(" \n"[!q])) {
			long long x = read(), startP = read(), t = read();

			/* if (_ == 10 && q == 1) {
				fprintf(stderr, "%d 1\n", n);
				for (int i = 1; i <= n; i++) fprintf(stderr, "%d ", a[i]); fprintf(stderr, "\n");
				for (int i = 1; i <= n; i++) fprintf(stderr, "%lld ", pos[i]); fprintf(stderr, "\n");
				fprintf(stderr, "%lld %lld %lld\n", x, startP, t);
			} */

			int p = std::lower_bound(pos + 1, pos + n + 1, startP) - pos;
			if (p > n || pos[p] - startP > t) { printf("%lld", x); continue; } t -= pos[p] - startP;

			int l, r, face;
			if (a[p] <= x) x += a[p], l = p - 1, r = p + 1, face = 1;
			else {
				if (p == 1 || pos[p] - pos[p - 1] > t) { printf("%lld", x); continue; } t -= pos[p] - pos[p - 1], --p;
				if (a[p] <= x) x += a[p], l = p - 1, r = p + 1, face = 0;
				else { printf("%lld", x); continue; }
			}

			while (t > 0 && std::__lg(x) <= V)
				if (face) {
//					printf("\tface = %d, x = %lld, (%d, %d), p = %d, t = %lld\n", face, x, l, r, p, t);
					if (r > n) break;

					long long startX = (p == l) * x;

					t -= pos[r] - pos[p], p = r; if (t < 0) break;

					r = right[r][std::__lg(x)];
					if (r > n || pos[r] - pos[p] > t) {
						r = std::upper_bound(pos + 1, pos + n + 1, pos[p] + t) - pos - 1;
						x += sa[r] - sa[p - 1], t -= pos[r] - pos[p], p = r++; break;
					}

					int block = std::__lg(x);
					x += sa[r - 1] - sa[p - 1], t -= pos[r] - pos[p], p = r;
//					if (std::__lg(x) ^ block) continue;

					if (a[p] <= x) { x += a[p], ++r; continue; }
					else if (startX == x) { t = 0; break; }
					else face = 0;
				} else {
//					printf("\tface = %d, x = %lld, (%d, %d), p = %d, t = %lld\n", face, x, l, r, p, t);
					if (l < 1) break;

					long long startX = (p == r) * x;

					t -= pos[p] - pos[l], p = l; if (t < 0) break;

					l = left[l][std::__lg(x)];
					if (l < 1 || pos[p] - pos[l] > t) {
						l = std::lower_bound(pos + 1, pos + n + 1, pos[p] - t) - pos;
						x += sa[p] - sa[l - 1], t -= pos[p] - pos[l], p = l--; break;
					}

					int block = std::__lg(x);
					x += sa[p] - sa[l], t -= pos[p] - pos[l], p = l;
//					if (std::__lg(x) ^ block) continue;

					if (a[p] <= x) { x += a[p], --l; continue; }
					else if (startX == x) { t = 0; break; }
					else face = 1;
				}
			if (std::__lg(x) > V)
				if (face && r <= n) {
					t -= pos[r] - pos[p], p = r;
					if (t >= 0) x += sa[std::upper_bound(pos + 1, pos + n + 1, pos[p] + t) - pos - 1] - sa[p - 1];
				} else if (!face && l) {
//					printf("\t!!!face = %d, x = %lld, (%d, %d), p = %d, t = %lld\n", face, x, l, r, p, t);
					t -= pos[p] - pos[l], p = l;
					if (t >= 0) x += sa[p] - sa[std::lower_bound(pos + 1, pos + n + 1, pos[p] - t) - pos - 1];
				}

			printf("%lld", x);
		}
	}

//	fprintf(stderr, "%ld / %ld\n", clock(), CLOCKS_PER_SEC);
	return 0;
}
