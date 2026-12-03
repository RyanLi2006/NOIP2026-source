#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define ull unsigned long long
#define debug(x) cerr << #x << " = " << (x) << endl;
#define lbt(i) ((i) & (-(i)))
using namespace std;

const int maxn = 6e5 + 10;

int n;

//ll bit[maxn];
//
//void add(int i, ll num){
//	while(i <= n){
//		bit[i] += num;
//		i += lbt(i);
//	}
//}
//
//ll query(int i){
//	ll ans = 0;
//	while(i){
//		ans += bit[i];
//		i -= lbt(i); 
//	}
//	return ans;
//}

ll a[maxn];

int x[maxn];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t, q, y, id;
	bool face = 1;
	ll b, r, l_id, r_id;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
//			add(i, a[i] - a[i-1])
//			a[i].id = i;
		}
		for(int i = 1; i <= n; ++i){
			cin >> x[i];
		}
		while(q--){
//		cerr << "OK" << endl;
			face = 1;
			cin >> b >> y >> r;
				id = lower_bound(x + 1, x + n + 1, y) - x;
//						debug(r);
//				debug(id);
//				debug(id);
//				debug(y); 
				
				if(id == n + 1){
					cout << b << ' ';
					continue;
				}
				r_id = id;
				l_id = id - 1;
				r -= x[id] - y;
				
//					debug(r);
//					debug(id);
//				int debug_r = 0;
				
				while(1){
						if(a[r_id] > b && a[l_id] > b){
							break;
						}
	//					if(debug_r == r){
	//						return 0;
	//					}
	//					debug_r = r;
						
					if(face){
						
//						debug(r); 
//						debug(face); 
						r -= x[r_id] - x[id];
						id = r_id;
						while(r >= 0 && id <= n){
							if(b >= a[id]){
								b += a[id];
								if(id == n){
									r = -1;
									break;
								}
								r -= x[id + 1] - x[id];
								++id;
							}else{
								r_id = id;
								face = 0;
								break;
							}
						}
					}else{
//						debug(face);
//						debug(r);
						
						r -= x[id] - x[l_id];
						
//						debug(r);
						
						id = l_id;
						while(r >= 0 && id >= 1){
							if(b >= a[id]){
								b += a[id];
								if(id == 1){
									r = -1;
									break;
								}
								r -= x[id] - x[id - 1];
								--id;
							}else{
								l_id = id;
								face = 1;
								break;
							}
						}
					}
//						debug("OK");
//						debug(r);
//						debug(id);
//						debug(face);
						if(r <= 0){
							break;
						}
					}
				cout << b << " ";
		}
		cout << "\n";
	}
	/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
	*/
}

