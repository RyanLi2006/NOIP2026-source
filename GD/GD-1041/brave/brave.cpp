#include<bits/stdc++.h>
#define mid ((l + r) >> 1)
#define lef (x << 1)
#define rig ((x << 1) | 1)
using namespace std;
int n, q, a[500005], x[500005];
long long s[500005], T1[500005], T2[500005];
long long Tr1[500005 << 2], Tr2[500005 << 2];
void build1(int x, int l, int r){
	if(l == r){
		Tr1[x] = T1[l];
		return;
	}
	build1(lef, l, mid);
	build1(rig, mid + 1, r);
	Tr1[x] = max(Tr1[lef], Tr1[rig]);
}
void build2(int x, int l, int r){
	if(l == r){
		Tr2[x] = T2[l];
		return;
	}
	build2(lef, l, mid);
	build2(rig, mid + 1, r);
	Tr2[x] = max(Tr2[lef], Tr2[rig]);
}
int query1(int x, int l, int r, int pos, long long val){
	if(Tr1[x] <= val) return r + 1;
	if(l == r) return l;
	if(pos <= mid){
		int t = query1(lef, l, mid, pos, val);
		if(t <= mid) return t;
	}
	return query1(rig, mid + 1, r, pos, val);
}
int query2(int x, int l, int r, int pos, long long val){
	if(Tr2[x] <= val) return l - 1;
	if(l == r) return r;
	if(pos > mid){
		int t = query2(rig, mid + 1, r, pos, val);
		if(t > mid) return t;
	}
	return query2(lef, l, mid, pos, val);
}
void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		T1[i] = a[i] - s[i - 1];
	}
	for(int i = 1;i <= n;i++) T2[i] = a[i] - s[n] + s[i];
	for(int i = 1;i <= n;i++) cin >> x[i];
	build1(1, 1, n);build2(1, 1, n);
	while(q--){
		int b, y;long long t;
		cin >> b >> y >> t;
		int r = lower_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		long long ans = b;
		if(x[r] - y > t || r == n + 1){
			cout << b << " ";
			continue;
		}
		t -= x[r] - y;
		int type = 1;
		while(1){
			if(type){
				int r1 = query1(1, 1, n, r, ans - s[r - 1]);
				if(r1 == n + 1){
					if(x[r] + t > x[n]){
						ans += s[n] - s[r - 1];
						break;
					}
					int R = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
					ans += s[R] - s[r - 1];
					break;
				}
				if(t < x[r1] - x[r]){
					int R = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
					ans += s[R] - s[r - 1];
					break;
				}
				t -= x[r1] - x[r];
				ans += s[r1 - 1] - s[r - 1];
				r = r1;
				if(t < x[r] - x[l]) break;
				t -= x[r] - x[l];
			}
			else{
				if(l == 0) break;
				int l1 = query2(1, 1, n, l, ans - s[n] + s[l]);
				if(l1 == 0){
					if(x[l] - t < x[1]){
						ans += s[l];
						break;
					}
					int L = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
					ans += s[l] - s[L - 1];
					break;
				}
				if(t < x[l] - x[l1]){
					int L = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
					ans += s[l] - s[L - 1];
					break;
				}
				t -= x[l] - x[l1];
				ans += s[l] - s[l1];
				if(l == l1) break;
				l = l1;
				if(t < x[r] - x[l]) break;
				t -= x[r] - x[l];
			}
			type ^= 1;
		}
		cout << ans << " ";
	}
	cout << "\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
