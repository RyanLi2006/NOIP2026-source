/*
you are good bro
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define L(i,j,k) for(int i = (j);i <= (k);i++)
#define R(i,j,k) for(int i = (j);i >= (k);i--)
typedef long long ll;
const int T = 5e5+10;
int opt,n,x[T],Q;
int a[T],q[2][T];
int st[2][T][20];
int lg[T];
void init() {
	lg[0] = -1;
	L(i,1,n) {
		st[0][i][0] = a[i]-q[0][i-1];
		st[1][i][0] = a[i]-q[1][i+1];
		lg[i] = lg[i/2]+1;
	}
	L(k,1,19) {
		L(i,1,n-(1<<k)+1) {
			st[0][i][k] = max(st[0][i][k-1],st[0][i+(1<<k-1)][k-1]);
			st[1][i][k] = max(st[1][i][k-1],st[1][i+(1<<k-1)][k-1]);
		}
	}
}
int query(int op,int l,int r) {
	int k = lg[r-l+1];
	return max(st[op][l][k],st[op][r-(1<<k)+1][k]);
}
char c;
int val,f;
int getin() {
	f = 1,val = 0;
	c = getchar();
	while(c != '-' && (c < '0' || c > '9')) c = getchar();
	if(c == '-') f = -1,c = getchar();
	while('0' <= c && c <= '9') val = (val<<3) + (val<<1) + c-48,c = getchar();
	return val*f;
}
int lim_j[2][T];
void solve(int cnt) {
	n = getin(),Q = getin();
	L(i,1,n) a[i] = getin();
	L(i,1,n) x[i] = getin();
	L(i,1,n) q[0][i] = q[0][i-1] + a[i];
	q[1][n+1] = 0;
	R(i,n,1) q[1][i] = q[1][i+1] + a[i];
	init();
//	if(cnt == 472) {
//		cout << n << ' ' << Q << '\n';
//		L(i,1,n) cout << a[i] << ' ';
//		cout << '\n';
//		L(i,1,n) cout << x[i] << ' ';
//		cout << '\n';
//		
//	}
	int b,xia,tim;
	L(i,0,n+1) {
		lim_j[0][i] = lim_j[1][i] = 0;
		R(j,19,0) if(i+(1<<j) <= n+1) {
			lim_j[0][i] = j;
			break;
		}
		R(j,19,0) if(i-(1<<j) >= 0) {
			lim_j[1][i] = j;
			break;
		}
	}
	L(i,1,Q) {
		b = getin(),xia = getin(),tim = getin();
//		cin >> b >> xia >> tim;
//		if(cnt == 472) {
//			cout << b << ' ' << xia << ' ' << tim << '\n';
//		}
		int ly = 0;
		for(int j = (1<<19);j;j >>= 1)
			if(ly+j <= n && x[ly+j] <= xia) ly += j;
		int xl = ly+1,xr = ly;
		int xiang = 0;
		int las_v[2] = {1,1};
		int cnt = 0;
		while(1) {
			cnt++;
//			cout << cnt << ":";
//			cout << xiang << ',' << b << ',' << xia << ',' << xl << ',' << xr << '\n';
//			cout << tim << '\n';
			if(xiang == 0) {
				int l = xr+1,r = xr;
				for(int j = (1<<lim_j[0][xr]);j;j >>= 1)
					if(r+j <= n && query(0,l,r+j)+q[0][xr] <= b)
						r += j;
				int z_tim = x[r]-xia;
				if(z_tim >= tim) {
					int r2 = xr;
					for(int j = (1<<lim_j[0][xr]);j;j >>= 1)
						if(r2+j <= r && x[r2+j]-xia <= tim)
							r2 += j;
//					cout << "***\n";
					b += (q[0][r2]-q[0][l-1]);
					break;
					//TLE
				}
//				cout << l << ',' << r << '\n';
				//zhijie out
				if(r == n) {
					b += (q[0][r]-q[0][l-1]);
//					cout << "**\n";
					break;
				}
				b += (q[0][r]-q[0][l-1]);
				tim -= (x[r]-xia);
				tim -= (x[r+1]-x[r]);
				xia = x[r+1];
				xr = r;
				if(tim < 0) {
//					cout << "*\n";
					break;
				}
				xiang = 1;
				las_v[1] = las_v[0],las_v[0] = (r-l+1);
			}
			else {
				int l = xl,r = xl-1;
				for(int j = (1<<lim_j[1][xl]);j;j >>= 1)
					if(l-j >= 1 && query(1,l-j,r)+q[1][xl] <= b)
						l -= j;
//				cout << "**" << query(1,3,3) << '\n';
//				cout << "**" << query(1,2,3) << '\n';
//				cout << "**" << query(1,1,3) << '\n';
//				cout << "*" << l << ',' << r << '\n';
				int z_tim = xia-x[l];
				if(z_tim >= tim) {
					int l2 = xl;
					for(int j = (1<<lim_j[1][xl]);j;j >>= 1)
						if(l2-j >= l && xia-x[l2-j] <= tim)
							l2 -= j;
					b += (q[0][r]-q[0][l2-1]);
					break;
					//TLE
				}
				if(l == 1) {
					b += (q[0][r]-q[0][l-1]);
					break;
				}
				b += (q[0][r]-q[0][l-1]);
				tim -= (xia-x[l]);
				tim -= (x[l]-x[l-1]);
				xia = x[l-1];
				xl = l;
				if(tim < 0) break;
				xiang = 0;
				las_v[1] = las_v[0],las_v[0] = (r-l+1);
			}
			
			if(las_v[0] == 0 && las_v[1] == 0) {
				break;
			}
		}
		cout << b;
		if(i != Q) cout << ' ';
	}
	cout << '\n';
	
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int cnt = 0;
	int t;
	opt = getin(),t = getin();while(t--)
	cnt++,solve(cnt);
	return 0;
}
/*
6 6 6 1 6 7
my:6 4 4 1 6 7

6 6
30 2 2 30 2 1
-6 -4 -2 0 2 4
2 -5 10
2 -5 11
2 -5 12
1 -5 1000
2 -5 1000
3 -5 1000
*/
