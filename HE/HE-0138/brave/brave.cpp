#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 4e6 + 10;
int c , t;
int a[N] , x[N] , sum[N];
int b , y , r;
signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> t;
	int n , q;
	while(t --){
		cin >> n >> q;
		bool f = 0;
		for(int i = 1 ; i <= n ; i ++) cin >> a[i];
		for(int i = 1 ; i <= n ; i ++)
			cin >> x[i];
		for(int i = 1 ; i <= q ; i ++){
			cin >> b >> y >> r;
			int pos;
			if(y > x[1]) pos = lower_bound(x + 1 , x + 1 + n , y) - x;
			else pos = 1;
			int d = 1 , L = pos - 1 , R = pos , tot = n , lst = -1e9 - 10 , be = y;
			while(r && tot){
				if(d == 1){
					if(b < a[R]){
						r -= 2 * abs(x[R] - y) , d = -1;
						if(lst == y) break;
						if(be < x[1]) break;
						lst = y;
					} 
					else{
						if(r < abs(x[R] - y)) break;
						else{
							b += a[R];
							r -= abs(x[R] - y);
							y = x[R] , R ++;
							if(R > n) break;
							tot --;
						}
					}
				}
				else{
					if(b < a[L]){
						r -= 2 * abs(y - x[L]) , d = 1;
						if(lst == y) break;
						lst = y;
					}
					else{
						if(r < abs(y - x[L])) break;
						else{
							b += a[L];
							r -= abs(y - x[L]);
							y = x[L] , L --;
							if(L < 1) break;
							tot --;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
