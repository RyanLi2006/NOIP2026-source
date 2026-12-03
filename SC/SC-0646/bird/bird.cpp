#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define fir(i, l, r) for(int i = (l); i <= (int) r; i++)
#define fpr(i, r, l) for(int i = (r); i >= (int) l; i--)
#define int long long
const int mod = 1e9 + 7;
const int maxn = 1e6 + 10;
int a[maxn], b[maxn];
int qpow(int a, int b){
	if(b <= 1) return b ? a : 1;
	int h = qpow(a, b >> 1);
	return h * h % mod * (b & 1 ? a : 1) % mod;
}
void solve(){
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, p;
		cin >> n >> p;
		fir(i, 1, n) cin >> a[i]; 
		if(n == 1){
			if(a[1] == 0) cout << 1 + p << endl;
			else cout << p << endl;
		}
		else if(n == 2){
			int x = a[1], y = a[2];
			map <pair <int, int>, int> mp;
			mp[{x, y}] = 1;
			mp[{1, y}] = 1;
			mp[{1, 1}] = 1;
			mp[{1, 2}] = 1;
			mp[{x, 2}] = 1;
			mp[{2, 2}] = 1;
			int ans = 0;
			for(auto [x, y] : mp){
				auto [u, v] = x;
				ans += qpow(p, u + v);
				ans %= mod;
			}
			cout << ans << endl;
		}
		else if(n == 3){
			fir(i, 1, n) b[i] = a[i];
			map <array <int, 3>, int> mp;
			fir(l1, 1, 1){
				fir(r1, max(1ll, l1), n){
					fir(l2, 1, 2){
						fir(r2, max(2ll, l1), n){
							fir(l3, 1, 3){
								fir(r3, max(3ll, l2), n){
									fir(i, 1, n) a[i] = b[i];
									fir(k, l1, r1) a[k] = 1;
									fir(k, l2, r2) a[k] = 2;
									fir(k, l3, r3) a[k] = 3;
									int u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									fir(i, 1, n) a[i] = b[i];
									
									fir(k, l1, r1) a[k] = 1;
									fir(k, l3, r3) a[k] = 3;
									fir(k, l2, r2) a[k] = 2;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l2, r2) a[k] = 2;
									fir(k, l1, r1) a[k] = 1;
									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l2, r2) a[k] = 2;
									fir(k, l1, r1) a[k] = 1;
									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l2, r2) a[k] = 2;
									fir(k, l3, r3) a[k] = 3;
									fir(k, l1, r1) a[k] = 1;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l3, r3) a[k] = 3;
									fir(k, l1, r1) a[k] = 1;
									fir(k, l2, r2) a[k] = 2;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l3, r3) a[k] = 3;
									fir(k, l2, r2) a[k] = 2;
									fir(k, l1, r1) a[k] = 1;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l1, r1) a[k] = 1;
//									fir(k, l2, r2) a[k] = 2;
//									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
//									fir(k, l1, r1) a[k] = 1;
									fir(k, l2, r2) a[k] = 2;
//									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
//									fir(k, l1, r1) a[k] = 1;
//									fir(k, l2, r2) a[k] = 2;
									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l1, r1) a[k] = 1;
									fir(k, l2, r2) a[k] = 2;
//									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l2, r2) a[k] = 2;
									fir(k, l1, r1) a[k] = 1;
//									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
//									fir(k, l1, r1) a[k] = 1;
									fir(k, l2, r2) a[k] = 2;
									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
//									fir(k, l1, r1) a[k] = 1;
									fir(k, l3, r3) a[k] = 3;
									fir(k, l2, r2) a[k] = 2;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l1, r1) a[k] = 1;
//									fir(k, l2, r2) a[k] = 2;
									fir(k, l3, r3) a[k] = 3;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
									fir(k, l3, r3) a[k] = 3;
//									fir(k, l2, r2) a[k] = 2;
									fir(k, l1, r1) a[k] = 1;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
									
									fir(i, 1, n) a[i] = b[i];
//									fir(k, l3, r3) a[k] = 3;
//									fir(k, l2, r2) a[k] = 2;
//									fir(k, l1, r1) a[k] = 1;
									u = a[1], v = a[2], w = a[3];
									mp[{u, v, w}] = 1;
								}
							}
						}
					}
				}
			}
			int ans = 0;
			for(auto [x, y] : mp){
				auto [u, v, w] = x;
				ans += qpow(p, u + v + w);
			} 
			cout << ans << endl;
		}
	}
	
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
//#define __FC__
signed main(){
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//#ifndef __FC__
	freopen("bird.in", "r",stdin);
	freopen("bird.out", "w",stdout);
	solve();
//#else
//	system("fc .ans .out");//记得注释
//#endif
	
	return 0;
}