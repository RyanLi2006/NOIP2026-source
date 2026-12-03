#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10, G = 20;
int c,T;
int n,q;
int a[N],x[N],s[N];

int fr[N][20];
int fl[N][20];


int sum(int l,int r) {
	return s[r] - s[l-1];
}
void solve() {
	cin>>n>>q;
	for (int i=1;i<=n;i++) {
		cin>>a[i];
		s[i] = s[i-1] + a[i];
		fr[i][0] = a[i];
		fl[i][0] = a[i];
	}
	for (int i=1;i<20;i++) {
		for (int j=1;j+(1<<i)-1<=n;j++) {
			fr[j][i] = max(fr[j][i-1], fr[j+(1<<(i-1))][i-1] - sum(j,j+(1<<(i-1))-1));
		} 
	}
	
	for (int i=1;i<20;i++) {
		for (int j=n;j-(1<<i)+1>=1;j--) {
			fl[j][i] = max(fl[j][i-1], fl[j-(1<<(i-1))][i-1] - sum(j-(1<<i-1)+1,j));
		}
	}
	
//	cout << fr[1][0] << endl;
	for (int i=1;i<=n;i++) {
		cin>>x[i];
	}
	
	for (int o=1;o<=q;o++) {
		int gj,t,tim;
		cin>>gj>>t>>tim;
		
		int xx = upper_bound(x+1,x+n+1,t) - x;
		tim -= x[xx] - t;
		int zb = xx-1, yb = xx;
		for (int i=1;i<=40;i++) {
			if (xx < 1 || xx > n || tim < 0) break;
			for (int j=G-1;j>=0;j--) {
				int dw = xx + (1<<j) - 1;
				if (dw <= n && gj >= fr[xx][j] && tim >= x[dw] - x[xx]) {
//					cout << "GX";
					gj += s[dw] - s[xx-1];
					tim -= x[dw+1] - x[xx];
					xx = dw + 1;
					yb = xx;
				}
			}
//			cout << "ZT:" << xx << ' ' << tim <<' ' << gj << endl;
			if (xx < 1 || xx > n || tim < 0) break;
			tim -= x[xx] - x[zb];
			xx = zb;
			for (int j=G-1;j>=0;j--) {
				int dw = xx - (1<<j) + 1;
				if (dw >= 1 && gj >= fl[xx][j] && tim >= x[xx] - x[dw]) {
//					cout << "GX" << ' ' << j << " " << xx << endl;
					gj += s[xx] - s[dw-1];
					tim -= x[xx] - x[dw-1];
					xx = dw - 1;
					zb = xx;
				}
			}
			if (xx < 1 || xx > n || tim < 0) break;
			tim -= x[yb] - x[xx];
			xx = yb;
		}
		cout << gj; 
		if (o != q) cout << ' ';
	}
	cout << '\n';
	
	for (int i=1;i<=n;i++) x[i] = a[i] = s[i] = 0;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
}
/*
0 1
6 1
30 1 2 30 1 1
-6 -4 -2 0 2 4
2 -1 1000
*/
