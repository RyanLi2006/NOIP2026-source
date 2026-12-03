#include <bits/stdc++.h>
using namespace std;
#define int long long

int C,T;
int n,q,a[514514],b[514514],c[514514];
int pos[514514],fl[514514];


int st[514514][30];

void initst() {
	for (int j = 1; j <= 27; j++) {
		for (int i = 1; i + (1 << j) <= n; i++) {
			st[i][j] = max(st[i][j - 1],st[i + (1 << (j - 1))][j - 1]);
		}
	}
}

int query(int l,int r) {
	int s = log2(r - l + 1);
	return max(st[l][s],st[r - (1 << s) + 1][s]);
}

map <int,int> mp;

bool check(int p,int atk,int tm,int st,int k) {
	int f__1 = atk >= query(1,k);
	int f__2 = (pos[k] - p) <= tm;
	return f__1 && f__2;
}

int bs(int p,int atk,int tm) {
	int st = upper_bound(pos + 1,pos + n + 1,p) - pos - 1;
	int l = st + 1;
	int r = n;
	while (l + 1 < r) {
		int mid = (l + r) >> 1;
		if (check(p,atk,tm,st,mid)) {
			l = mid;
		} else r = mid - 1;
	}
	if (check(p,atk,tm,st,r)) return r;
	if (check(p,atk,tm,st,l)) return l;
	else return -1;
}

//32pts

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	while (T--) {
		mp.clear();
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			fl[i] = 0;
			cin >> a[i];
			c[i] = a[i] - b[i - 1];
			b[i] = b[i - 1] + a[i];
			st[i][0] = c[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> pos[i];
			mp[pos[i]] = i;
		}
		initst();
		for (int i = 1; i <= q; i++) {
			int atk,p,tm;
			cin >> atk >> p >> tm;
			if (C == 1 || C == 2 || C== 4 || C == 5 || C == 6) {
				int fc = 1;
				while (tm--) {
					p += fc;
					int t = mp[p];
					if (t != 0) {
						if (fl[t] == i) continue;
						if (atk >= a[t]) {
							atk += a[t];
							fl[t] = i;
						} else {
							fc = -fc;
						}
					}
				}
				cout << atk << " ";
			} else if (C == 15 || C== 16 || C == 17) {
				int rpos = bs(p,atk,tm);
				if (rpos == -1) {
					cout << atk << " ";
					continue;
				}
				cout << atk + b[rpos] << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
