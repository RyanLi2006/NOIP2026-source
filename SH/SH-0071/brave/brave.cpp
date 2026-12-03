#include <bits/stdc++.h>
#define int long long
using namespace std;

int C,T;
int n,q;
int a[500005],pos[500005],vis[500005],pre[500005],suf[500005];

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> C >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++) {
			cin >> pos[i];
		}
		suf[n+1] = 0;
		for(int i = 1; i <= n; i++) pre[i] = pre[i-1] + a[i];
		for(int i = n; i >= 1; i--) suf[i] = suf[i+1] + a[i];
		while(q--) {
			for(int i = 1; i <= n; i++) {
				vis[i] = 0;
			}
			int npos,np,tim;
			cin >> np >> npos >> tim;
			int r = lower_bound(pos+1,pos+n+1,npos)-pos;
			int l = r - 1;
			if(r == n+1) {
				cout << np << ' ';
				continue; 
			}
			if(pos[r] - npos > tim) {
				cout << np << ' ';
				continue;
			}
			tim -= pos[r]-npos;
			int loc = r, face = 1;
			while(tim >= 0) {
				if(vis[loc] > 2) break;
				vis[loc]++;
				if(face == 1) {
					if(loc == r && 10 <= C && C <= 12 && np >= 30) {
						int L = r, R = n, ok = r;
						while(L <= R) {
							int mid = (L + R) / 2;
							if(pos[mid] - pos[r] <= tim) {
								ok = mid;
								L = mid + 1;
							}
							else R = mid - 1;
						}
						np += pre[ok]-pre[r-1];
						//cout << np << ' ';
						break;
					}
					if(np >= a[loc]) {
						np += a[loc];
						r++;
						tim -= pos[r] - pos[loc];
						loc = r;
						if(r == n+1) break;
						continue;
					}
					else {
						face = 0;
						tim -= pos[loc] - pos[l];
						loc = l;
						if(l == 0) break;
						continue;
					}
				}
				else {
					if(loc == l && 10 <= C && C <= 12 && np >= 30) {
						int L = 1, R = l, ok = l;
						while(L <= R) {
							int mid = (L + R) / 2;
							if(pos[l] - pos[mid] <= tim) {
								ok = mid;
								R = mid - 1;
							}
							else L = mid + 1;
						}
						np += suf[ok] - suf[l+1];
						//cout << np << ' ';
						break;
					}
					if(np >= a[loc]) {
						np += a[loc];
						l--;
						tim -= pos[loc] - pos[l];
						loc = l;
						if(l == 0) break;
						continue;
					}
					else {
						face = 1;
						tim -= pos[r] - pos[loc];
						loc = r;
						if(r == n+1) break;
						continue;
					}
				}
			}
			cout << np << ' ';
		}
		cout << '\n';
	}
}
