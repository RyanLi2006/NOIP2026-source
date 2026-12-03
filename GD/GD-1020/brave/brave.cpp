#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5+5;
struct JZ {
	int id, b, x, l, r, et, flag, totl, totr;
}q[N];
int c, T, n, Q, cnt;
int a[N], X[N], mxn[N], s[N], mnn[N], sl[N];
bool cmpb(JZ x, JZ y) {
	return x.b < y.b;
}
bool cmpid(JZ x, JZ y) {
	return x.id < y.id;
}
void buildr(int x, int l, int r) {
	if (l == r) {
		mxn[x] = l;
		return ;
	}
	int mid = (l+r)>>1;
	buildr(x*2, l, mid), buildr(x*2+1, mid+1, r);
	mxn[x] = max(mxn[x*2], mxn[x*2+1]);
}
void modifyr(int x, int l, int r, int k, int v) {
	if (l == k && r == k) {
		mxn[x] = max(mxn[x], v);
		return ;
	}
	int mid = (l+r)>>1;
	if (k <= mid) modifyr(x*2, l, mid, k, v);
	else modifyr(x*2+1, mid+1, r, k, v);
	mxn[x] = max(mxn[x*2], mxn[x*2+1]);
}
int queryr(int x, int l, int r, int ql, int qr) {
	if (ql <= l && r <= qr) return mxn[x];
	int mid = (l+r)>>1, mxn = 0;
	if (ql <= mid) mxn = max(mxn, queryr(x*2, l, mid, ql, qr));
	if (mid < qr) mxn = max(mxn, queryr(x*2+1, mid+1, r, ql, qr));
	return mxn;
}
void solver() {
	buildr(1, 0, n);
	for (int i = 1; i <= Q; i++) {
		if (q[i].flag) continue;
		q[i].x = q[i].r;
//		int mxr = queryr(1, 0, n, 0, q[i].x);
		int mxr = q[i].r;
//		cout << q[i].id << ' ' << mxr << '\n';
//		cout << q[i].b << ' ' << a[mxr+1] << '\n';
		while (mxr < n && s[mxr]-s[q[i].x]+q[i].b >= a[mxr+1]) mxr++;
//		cout << mxr << '\n';
//		modifyr(1, 0, n, q[i].x, mxr);
		if (X[mxr]-X[q[i].x] > q[i].et) {
			int k = upper_bound(X+q[i].x+1, X+n+1, q[i].et+X[q[i].x])-X-1;
			q[i].b += s[k]-s[q[i].x], q[i].flag = 1, cnt++;
			continue;
		}
		if (X[mxr]-X[q[i].x] == q[i].et) {
			q[i].b += s[mxr]-s[q[i].x], q[i].flag = 1, cnt++;
			continue;
		}
		if (q[i].r == mxr) {
			if (q[i].totr == 1) q[i].flag = 1, cnt++;
			else q[i].totr++;
			continue;
		}
		q[i].totr = 0;
		q[i].b += s[mxr]-s[q[i].x], q[i].et -= X[mxr]-X[q[i].x];
		q[i].x = q[i].r = mxr;
		if (mxr == n) {
			q[i].flag = 1, cnt++;
			continue;
		}
	}
}
void buildl(int x, int l, int r) {
	if (l == r) {
		mnn[x] = l;
		return ;
	}
	int mid = (l+r)>>1;
	buildl(x*2, l, mid), buildl(x*2+1, mid+1, r);
	mnn[x] = min(mnn[x*2], mnn[x*2+1]);
}
void modifyl(int x, int l, int r, int k, int v) {
	if (l == k && r == k) {
		mnn[x] = v;
		return ;
	}
	int mid = (l+r)>>1;
	if (k <= mid) modifyl(x*2, l, mid, k, v);
	else modifyl(x*2+1, mid+1, r, k, v);
	mnn[x] = min(mnn[x*2], mnn[x*2+1]);
}
int queryl(int x, int l, int r, int ql, int qr) {
	if (ql <= l && r <= qr) return mnn[x];
	int mid = (l+r)>>1, res = 2e9;
	if (ql <= mid) res = min(res, queryl(x*2, l, mid, ql, qr));
	if (mid < qr) res = min(res, queryl(x*2+1, mid+1, r, ql, qr));
	return res;
}
int check(int l, int r, int t) {
	int k = r, res = 0;
	while (l <= r) {
		int mid = (l+r)>>1;
		if (X[k]-X[mid] <= t) r = mid-1, res = mid;
		else l = mid+1;
	}
	return res;
}
void solvel() {
	buildl(1, 1, n);
	for (int i = 1; i <= Q; i++) {
		if (q[i].flag) continue;
		q[i].x = q[i].l;
//		int mnl = queryl(1, 1, n, q[i].x, n);
		int mnl = q[i].l;
//		cout << "MNN" << q[i].id << ' ' << mnl << '\n';
//		cout << sl[mnl]-sl[q[i].x]+q[i].b << '\n';
		while (mnl > 1 && sl[mnl]-sl[q[i].x]+q[i].b >= a[mnl-1]) mnl--;
//		cout << mnl << '\n';
		if (X[q[i].x]-X[mnl] > q[i].et) {
			int k = check(mnl, q[i].x, q[i].et);
			q[i].b += sl[k]-sl[q[i].x], q[i].flag = 1, cnt++;
			continue;
		}
		if (X[q[i].x]-X[mnl] == q[i].et) {
			q[i].b += sl[mnl]-sl[q[i].x], q[i].flag = 1, cnt++;
			continue;
		}
		if (q[i].l == mnl) {
			if (q[i].totl == 1) q[i].flag = 1, cnt++;
			q[i].totl++;
			continue;
		}
		q[i].totl = 0;
		q[i].b += sl[mnl]-sl[q[i].x], q[i].et -= X[q[i].x]-X[mnl];
		q[i].x = q[i].l = mnl;
		if (mnl == 1) {
			q[i].flag = 1, cnt++;
			continue;
		}
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> Q;
//		cout << n << '\n';
		s[0] = 0, sl[n+1] = 0;
		for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i-1]+a[i];
		for (int i = n; i >= 1; i--) sl[i] = sl[i+1]+a[i];
		for (int i = 1; i <= n; i++) cin >> X[i];
		X[0] = X[1]-1, X[n+1] = X[n]+1;
		cnt = 0;
		for (int i = 1; i <= Q; i++) {
			cin >> q[i].b >> q[i].x >> q[i].et;
			q[i].id = i;
//			cout << i << '\n';
			int k = lower_bound(X+1, X+n+1, q[i].x)-X-1;
			if (k == n) {
				q[i].flag = 1, cnt++;
				continue;
			} 
			q[i].et += q[i].x-X[k];
			q[i].l = k+1, q[i].r = k, q[i].x = k, q[i].flag = 0, q[i].totl = 0, q[i].totr = 0;
//			cout << q[i].b << ' ' << q[i].et << '\n';
		}
		sort(q+1, q+Q+1, cmpb);
//		for (int i = 1; i <= Q; i++) cout << q[i].id << 'n';
//		cout << '\n';
		while (cnt < Q) {
			solver();
			if (cnt == Q) break;
			solvel();
		}
		sort(q+1, q+Q+1, cmpid);
		for (int i = 1; i <= Q; i++) cout << q[i].b << ' ';
		cout << '\n'; 
	}	
	return 0;
}
//6 6
//1 10 5 22 20 22
//163946585 163946596 163946607 163946617 163946635 163946639
//23 163946612 736
//6 163946641 895
//23 163946570 834
//12 163946573 674
//28 163946604 231
//17 163946609 808
