#include <bits/stdc++.h>
#define int long long
using namespace std;

int a[500005], p[500005];
int sum[500005];

void solve(){
	int n,q;
	cin >> n >> q;
	
	for(int i = 1;i <= n;++i){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	
	for(int i = 1;i <= n;++i){
		cin >> p[i];
	}
	
	for(int i = 1;i <= q;++i){
		int b, y, tm;
		cin >> b >> y >> tm;
		// l/r point going to beat
		int r = lower_bound(p+1,p+1+n,y) - p;
		int l = r-1;
//		cout << "# " << l << " " << r << endl;
		
		int cur = y;
		
		
		
		while(1){
			
			bool over = false,el = false,er = false;
			
			// right
			
			if(r == n+1){
				break;
			}
			
			tm -= (p[r]-cur);
			if(tm < 0){
				// Timeout
				break;
			}
			
							
			while(a[r] <= b){ // r can be beated
				el = true;
//				cout << "# ext r" << endl;
				int L = r, R = n;
				auto check = [&](int x){
					return (sum[x] - sum[r-1] <= b && p[x]-p[r] <= tm);
				};
				while(L < R){
					int mid = (L+R+1)/2;
					if(check(mid)){
						L = mid;
					}else{
						R = mid-1;
					}
				}
//				cout << "# new r = " << L << endl;
//				if(L == r){
//					// cannot extend
//					break;
//				}

				tm -= p[L+1]-p[r];
				b += sum[L] - sum[r-1];
				r = L+1;				
				if(r == n+1 || tm < 0){
					// empty || timeout
					over = true;
					break;
				}
				
			}
			cur = p[r];
			if(over){
				break;
			}
			
			// left
			if(l == 0){
				break;
			}
			
			tm -= (cur-p[l]);
			if(tm < 0){
				// Timeout
				break;
			}
			while(a[l] <= b){ // l can be beated
				er = true;
//				cout << "# ext l" << endl;
				int L = 1, R = l;
				auto check = [&](int x){
					return (sum[l] - sum[x-1] <= b && p[l]-p[x] <= tm);
				};
				while(L < R){
					int mid = (L+R)/2;
					if(check(mid)){
						R = mid;
					}else{
						L = mid+1;
					}
				}
//				cout << "# new l = " << L << endl;
//				if(L == r){
//					// cannot extend
//					break;
//				}

				tm -= p[l]-p[L-1];
				b += sum[l] - sum[L-1];
				l = L-1;				
				if(l == 0 || tm < 0){
					// empty || timeout
					over = true;
					break;
				}
				
			}
			cur = p[l];
			if(over){
				break;
			}
			if (!el && !er){
				// loop
				break;
			}
		}
		
		cout << b << " \n"[i == q];
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/

