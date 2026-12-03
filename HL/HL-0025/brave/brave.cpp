#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C, T, n, q, a[N], x[N], s[N];
int get_pos (int y) {
	int l=1, r=n, mid, res=n+1;
	while (l<=r) {
		mid=(l+r)>>1;
		if (x[mid]>y) r=mid-1, res=mid;
		else l=mid+1;
	}
	return res;
}
void sub1_9 () {
	for (int i=1, b, y, r; i<=q; ++i) {
		cin >> b >> y >> r;
		int R=get_pos(y), L=R-1;
		while (r>0) {
			if (R==n+1) break;
			while (R<=n+1) {
				r=r-(x[R]-y);
				y=x[R];
				if (r<0) break;
				if (b>=a[R]) {
					b+=a[R];
					R++;
				} else break;
			}
			if (r<=0) break;
			while (L>=0) {
				r=r-(y-x[L]);
				y=x[L];
				if (r<0) break;
				if (b>=a[L]) {
					b+=a[L];
					L--;
				} else break;
			}
			if (!L) break;
			if (b<a[R]&&b<a[L]) break;
		}
		cout << b;
		if (i<q) cout << ' ';
	}
}
int mx1[N], mx2[N];
int far1 (int now, int rr) {
	int l=now, r=n, mid, res=0;
	while (l<=r) {
		mid=(l+r)>>1;
		if (x[mid]-x[now]<=rr) l=mid+1, res=mid;
		else r=mid-1;
	}
	return res;
}
int far2 (int now, int rr) {
	int l=1, r=now, mid, res=0;
	while (l<=r) {
		mid=(l+r)>>1;
		if (x[now]-x[mid]<=rr) r=mid-1, res=mid;
		else l=mid+1;
	}
	return res;
}
void sub10_12 () {
	for (int i=1, b, y, r; i<=q; ++i) {
		cin >> b >> y >> r;
		int R=get_pos(y), L=R-1;
		while (r>0) {
			if (R==n+1) break;

			while (R<=n+1) {
				r=r-(x[R]-y);
				y=x[R];
				if (r<0) break;
				if (b>=a[R]) {
					b+=a[R];
					R++;
				} else break;
				if (b>=mx2[R]) {
					b+=s[far1(R-1, r)]-s[R-1];
					r=0;
					break;
				}
			}
			if (r<=0) break;
			while (L>=0) {
				r=r-(y-x[L]);
				y=x[L];
				if (r<0) break;
				if (b>=a[L]) {
					b+=a[L];
					L--;
				} else break;
				if (b>=mx1[L]) {
					b+=s[L]-s[far2(L+1, r)-1];
					r=0;
					break;
				}
			}
			if (!L) break;
			if (b<a[R]&&b<a[L]) break;
		}
		cout << b;
		if (i<q) cout << ' ';
	}
}
void sub15_17 () {
	for (int i=1; i<=n; ++i)
		a[i]-=s[i-1];
	for (int i=1, b, y, r; i<=q; ++i) {
		cin >> b >> y >> r;
		int l=1, rr=n, mid, res=1;
		while (l<=rr) {
			mid=(l+rr)>>1;
			if (b>=a[mid]&&x[mid]-y<=r) l=mid+1, res=mid;
			else rr=mid-1;
		}
		cout << b+s[res];
		if (i<q) cout << ' ';
	}
}
void sol () {
	cin >> n >> q;
	for (int i=1; i<=n; ++i)
		cin >> a[i];
	for (int i=1; i<=n; ++i)
		cin >> x[i];
	mx1[0]=mx2[n+1]=0; s[0]=0;
	for (int i=1; i<=n; ++i) {
		s[i]=s[i-1]+a[i];
		mx1[i]=max(mx1[i-1], a[i]);
	}
	for (int i=n; i>=1; --i) {
		mx2[i]=max(mx2[i+1], a[i]);
	}
	x[0]=-1e16; x[n+1]=1e16;

	if (C<=9) sub1_9();
	else if (C<=12) sub10_12();
	else if (C>=15&&C<=17) sub15_17();
	else sub10_12();
	cout << '\n';
}
signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while (T--) sol();
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
