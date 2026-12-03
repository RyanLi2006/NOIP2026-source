#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N = 5e5 + 5;
int n, q;
int a[N];
LL preS[N];
int x[N];
int top_r = 0, stk_r[N], tag_r[N];
int top_l = 0, stk_l[N], tag_l[N];
void r_ddz(int R) {
	tag_r[R] = top_r + 1;
	stk_r[++top_r] = R;
	for(int i = R + 1; i <= n + 1; i++) {
		tag_r[i] = top_r + 1;
		if(a[i] > a[stk_r[top_r]]) stk_r[++top_r] = i;
	}
}
void l_ddz(int L) {
	tag_l[L] = top_l - 1;
	stk_l[++top_l] = L;
	for(int i = L - 1; i >= 0; i--) {
		tag_l[i] = top_l + 1;
		if(a[i] > a[stk_l[top_l]]) stk_r[++top_l] = i;
	}
}
int sca_R(int l, int r, LL t) { // the first position that > x
	while(l <= r) {
		int mid = l + r >> 1;
		if(a[stk_r[mid]] > t) r = mid - 1;
		else l = mid + 1;
	}
	return stk_r[r + 1];
}
int sca_L(int l, int r, LL t) { // the first position that > x
	while(l <= r) {
		int mid = l + r >> 1;
		if(a[stk_l[mid]] > t) r = mid - 1;
		else l = mid + 1;
	}
	return stk_l[r + 1];
}
int scx(int l, int r, int t) { // the first position that > x
	while(l <= r) {
		int mid = l + r >> 1;
		if(x[mid] > t) r = mid - 1;
		else l = mid + 1;
	}
	return r + 1;
}

void init() {
	top_r = 0;
	top_l = 0;
	for(int i = 0; i <= n + 1; i++) {
		stk_r[i] = tag_r[i] = stk_l[i] = tag_l[i] = 0;
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	int R, L;
	while(t--) {
		cin >> n >> q;
		preS[0] = 0;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			preS[i] = preS[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++) cin >> x[i];
		x[0] = -2e9, x[n + 1] = 2e9;
		a[0] = 2e9, a[n + 1] = 2e9;
		while(q--) {
			LL b;
			int y, lim;
			cin >> b >> y >> lim;
			if(c == 18 || c == 19) continue;
			else {
				init();
				int l = 1, r = n;
				R = scx(1, n, y);
				L = R - 1;
				l_ddz(L);
				r_ddz(R);
			}
			
			int cur = 0, flag = 1;
			while(cur < lim) {
				if(b < a[L] && b < a[R]) break;
				if(flag == 1) { // face right
				if(y >= x[n]) break;
					int goal = sca_R(tag_r[R], tag_r[n], b);
					if(goal > n) {
						if(cur + x[n] - y <= lim) {
							b += preS[n] - preS[R - 1];
							cur = lim;
						}else {
							int ed = scx(R, n, y + lim - cur);
							b += preS[ed - 1] - preS[R - 1];
							cur = lim;
						}
						break;
					}
					if(cur + x[goal] - y <= lim) {
						cur += x[goal] - y;
						b += preS[goal - 1] - preS[R - 1];
						y = x[goal];
						if(b < a[goal]) flag = 0;
					}else {
						int ed = scx(R, n, y + lim - cur);
						b += preS[ed - 1] - preS[R - 1];
						cur = lim;
					}
				}else {
					if(y <= x[1]) break;
					int goal = sca_L(tag_l[L], tag_l[1], b);
					if(goal < 1) {
						if(cur + y - x[1] <= lim) {
							b += preS[L];
							cur = lim;
						}else {
							int ed = scx(1, L, y - (lim - cur));
							b += preS[L] - preS[ed];
							cur = lim;
						}
						break;
					}
					if(cur + x[goal] - y <= lim) {
						cur += y - x[goal];
						b += preS[L] - preS[goal] ;
						y = x[goal];
						if(b < a[goal]) flag = 1;
					}else {
						int ed = scx(1, L, y - (lim - cur));
						b += preS[L] - preS[ed];
						cur = lim;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}

