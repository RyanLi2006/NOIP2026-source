#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 5;

int n, Q, LG, a[N], b[N], s[N], x[N], lg[N], ans[N], pre[N], suf[N], st[19][N];

int L(int y, int sr, int t) {
	int l = 1, r = sr, p = sr + 1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (y - x[mid] <= t)
			p = mid, r = mid - 1;
		else
			l = mid + 1;
	}
	return s[sr] - s[p - 1];
}

int R(int y, int sl, int t) {
	int l = sl, r = n, p = sl - 1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] - y <= t)
			p = mid, l = mid + 1;
		else
			r = mid - 1;
	}
	return s[p] - s[sl - 1];
}

int L(int y, int sr, int t, int sl) {
	if (sl > sr || x[sr] - y > t)
		return -1;
	if (y - x[sl] <= t)
		return sl;
	int l = sl, r = sr, p = -1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (y - x[mid] <= t)
			p = mid, r = mid - 1;
		else
			l = mid + 1;
	}
	return p;
}

int R(int y, int sl, int t, int sr) {
	if (sl > sr || x[sl] - y > t)
		return -1;
	if (x[sr] - y <= t)
		return sr;
	int l = sl, r = sr, p = -1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] - y <= t)
			p = mid, l = mid + 1;
		else
			r = mid - 1;
	}
	return p;
}

int ql(int p, int v) {
	int l = p + 1;
	if(l>262144&&st[18][l-262144]<=v)l-=262144;
	if(l>131072&&st[17][l-131072]<=v)l-=131072;
	if(l>65536&&st[16][l-65536]<=v)l-=65536;
	if(l>32768&&st[15][l-32768]<=v)l-=32768;
	if(l>16384&&st[14][l-16384]<=v)l-=16384;
	if(l>8192&&st[13][l-8192]<=v)l-=8192;
	if(l>4096&&st[12][l-4096]<=v)l-=4096;
	if(l>2048&&st[11][l-2048]<=v)l-=2048;
	if(l>1024&&st[10][l-1024]<=v)l-=1024;
	if(l>512&&st[9][l-512]<=v)l-=512;
	if(l>256&&st[8][l-256]<=v)l-=256;
	if(l>128&&st[7][l-128]<=v)l-=128;
	if(l>64&&st[6][l-64]<=v)l-=64;
	if(l>32&&st[5][l-32]<=v)l-=32;
	if(l>16&&st[4][l-16]<=v)l-=16;
	if(l>8&&st[3][l-8]<=v)l-=8;
	if(l>4&&st[2][l-4]<=v)l-=4;
	if(l>2&&st[1][l-2]<=v)l-=2;
	if(l>1&&st[0][l-1]<=v)--l;
	return l;
}

int qr(int p, int v) {
	int r = p - 1;
	if(r+262144<=n&&st[18][r+1]<=v)r+=262144;
	if(r+131072<=n&&st[17][r+1]<=v)r+=131072;
	if(r+65536<=n&&st[16][r+1]<=v)r+=65536;
	if(r+32768<=n&&st[15][r+1]<=v)r+=32768;
	if(r+16384<=n&&st[14][r+1]<=v)r+=16384;
	if(r+8192<=n&&st[13][r+1]<=v)r+=8192;
	if(r+4096<=n&&st[12][r+1]<=v)r+=4096;
	if(r+2048<=n&&st[11][r+1]<=v)r+=2048;
	if(r+1024<=n&&st[10][r+1]<=v)r+=1024;
	if(r+512<=n&&st[9][r+1]<=v)r+=512;
	if(r+256<=n&&st[8][r+1]<=v)r+=256;
	if(r+128<=n&&st[7][r+1]<=v)r+=128;
	if(r+64<=n&&st[6][r+1]<=v)r+=64;
	if(r+32<=n&&st[5][r+1]<=v)r+=32;
	if(r+16<=n&&st[4][r+1]<=v)r+=16;
	if(r+8<=n&&st[3][r+1]<=v)r+=8;
	if(r+4<=n&&st[2][r+1]<=v)r+=4;
	if(r+2<=n&&st[1][r+1]<=v)r+=2;
	if(r+1<=n&&st[0][r+1]<=v)++r;
	return r;
}

void solve() {
	cin >> n >> Q, LG = lg[n];
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		st[0][i] = a[i];
		s[i] = s[i-1] + a[i];
		pre[i] = max(pre[i-1], a[i]);
	}
	suf[n] = a[n];
	for (int i = n-1; i; --i)
		suf[i] = max(suf[i+1], a[i]);
	for (int i = 1; i <= LG; ++i) {
		for (int j = 1; j + (1 << i) - 1 <= n; ++j)
			st[i][j] = max(st[i-1][j], st[i-1][j + (1 << (i-1))]);
	}
	for (int i = 1; i <= n; ++i)
		cin >> x[i];
	for (int i = 1, b, y, T; i <= Q; ++i) {
		cin >> b >> y >> T;
		if (y > x[n]) {
			cout << b << " \n"[i == Q];
			continue;
		}
		int l = 1, r = n, q = 1;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (y < x[mid])
				q = mid, r = mid - 1;
			else
				l = mid + 1;
		}
		bool d = 1;
		int c = 0, p = q - 1;
		while (T > 0 && c < 2) {
			if (d) {
				if (q == n + 1)
					break;
				if (b >= suf[q]) {
					b += R(y, q, T);
					break;
				}
				int tr = qr(q, b), id = R(y, q, T, tr);
				if (id == -1)
					++c, d = 0, T -= x[q] - y, y = x[q];
				else {
					c = 0;
					T -= x[id] - y, y = x[id];
					b += s[id] - s[q-1], q = id+1;
					if (tr != id)
						break;
				}
			}
			else {
				if (!p)
					break;
				if (b >= pre[p]) {
					b += L(y, p, T);
					break;
				}
				int tl = ql(p, b), id = L(y, p, T, tl);
				if (id == -1)
					++c, d = 1, T -= y - x[p], y = x[p];
				else {
					c = 0;
					T -= y - x[id], y = x[id];
					b += s[p] - s[id-1], p = id-1;
					if (tl != id)
						break;
				}
			}
		}
		cout << b << " \n"[i == Q];
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T, lg[0] = -1;
	for (int i = 1; i < 500001; ++i)
		lg[i] = lg[i >> 1] + 1;
	while (T--)
		solve();
	return 0;
}
