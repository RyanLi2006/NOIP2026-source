#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int N = 5e5+5,LOGN = 21;
int T,cid,q;
ll n,a[N],prm[N],stm[N];
ll x[N];
ll sum[N];
map<int,int> vis;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> cid >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
//			vis[i] = 0;
			sum[i] = sum[i-1] + a[i];
			prm[i] = max(prm[i-1],a[i]);
		}
		stm[n] = a[n];
		for(int i = n-1;i >= 1;i--){
			stm[i] = max(a[i],stm[i+1]);
		}
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		}
		while(q--){
			vis.clear();
			ll b,y,r;
			bool face = true;
			cin >> b >> y >> r;
			ll im = lower_bound(x+1,x+n+1,y) - x;
//			cerr << im << '\n';
			if(im == n+1){
//				cout << b << ' ';
				cout << b;
				if(q != 0) cout << ' ';
				continue;
			}
			r -= x[im] - y;
			if(r < 0){
//				cout << b << ' ';
				cout << b;if(q != 0) cout << ' ';
				continue;
			}
			if(n == 1){
				if(b >= a[im]) b += a[im];
//				cout << b << ' ';
				cout << b;if(q != 0) cout << ' ';
				continue;
			} 
			while(r >= 0){
				if(b >= a[im]){
					b += a[im];
					vis[im] = b;
					if(face){
						if(im == n){
							cout << b;if(q != 0) cout << ' ';
//							cout << b << ' ';
							goto aim;
						}
						if(b >= stm[im]){
							if(r >= x[n] - x[im]){
								b += sum[n] - sum[im];
								cout << b;if(q != 0) cout << ' ';
//								cout << b << ' ';
								goto aim;
							}
							else{
								int zz = upper_bound(x+1,x+n+1,x[im] + r) - x - 1;
								b += sum[zz] - sum[im];
								cout << b;if(q != 0) cout << ' ';
//								cout << b << ' ';
								goto aim;
							}
						}
						if(r >= x[im+1] - x[im]){
							r -= x[im+1] - x[im];
							im++;
						}
						else{
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
					}
					else{//cerr << r << ' ' << b << ' ' << im << '\n';
						if(im == 1){
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
						if(b >= prm[im]){
							if(r >= x[im] - x[1]){
								b += sum[im-1];
//								cout << b << ' ';
								cout << b;if(q != 0) cout << ' ';
								goto aim;
							}
							else{
								int zz = lower_bound(x+1,x+n+1,x[im] - r) - x;
								b += sum[im-1] - x[zz-1];
//								cout << b << ' ';
								cout << b;if(q != 0) cout << ' ';
								goto aim;
							}
						}
						if(r >= x[im] - x[im-1]){
							r -= x[im] - x[im-1];
							im--;
						}
						else{
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
					}
				}
				else{
					vis[im] = b;
					if(face){
						face = false;
						if(im == 1){
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
						if(r >= x[im] - x[im-1]){
							r -= x[im] - x[im-1];
							im--;
						}
						else{
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
					}
					else{
						face = true;
						if(im == n){
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
						if(r >= x[im+1] - x[im]){
							r -= x[im+1] - x[im];
							im++;
						}
						else{
//							cout << b << ' ';
							cout << b;if(q != 0) cout << ' ';
							goto aim;
						}
					}
				}
//				cerr << im << ' ' << b << '\n';
//				if(b == vis[im]){
//					cout << b;if(q != 0) cout << ' ';cerr << "ok";
//					goto aim;
//				}
			}
//			cout << b << ' ';
			cout << b;if(q != 0) cout << ' ';
			aim:;
		}
		cout << '\n';
	}

	return 0;
}
/*
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
7 499999999 1000000000000000
8 499999999 1
8 499999999 2
8 499999999 1000
8 499999999 1001
*/
/*
18 18 13 13 13 13
*/
/*
0 1
5 1
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
7 499999999 2500000002
*/
