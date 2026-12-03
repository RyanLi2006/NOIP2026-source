#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c , T;
int a[N], x[N],dy[N];
struct node{
	int l, r;
}ln[N];
void cdy(int i, int q){
	if(dy[i] != q) ln[i].l = i - 1, ln[i].r = i + 1;
}
void solve(){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	for(int i = 1; i <= n; i++){
		ln[i].l = i - 1;ln[i].r = i + 1;
		dy[i] = q;
	}
	while(q--){
		int b, y, r, ky;
		bool face = 1;
		cin >> b >> y >> r;
		
		int ll = 1, rr = n;
		while(ll <= rr){
			int mid = (ll + rr) >> 1;
			if(x[mid] >= y){
				rr = mid - 1;
				ky = mid;
			}else{
				ll = mid + 1;
			}
		}
		
		if(y > x[n])ky = n + 1;
		int fail = 0;
		while(r > 0){
			if(ky < 1 || ky > n || dy[ky] == q)break;
			cdy(ky, q);
//			cout << "\n"<<ky << " " << b << " " << r <<"*\n";
			if(abs(x[ky] - y)  <= r){
				r -= abs(x[ky] - y);
				y = x[ky];
			}else{
				break;
			}
			if(a[ky] > b){
				face = !face;
				fail++;
			}else{
				ll = ln[ky].l, rr = ln[ky].r;
				cdy(ll, q),cdy(rr, q);
				ln[ll].r = rr;
				ln[rr].l = ll;
				dy[ky] = q;
				b += a[ky];
				fail = 0;
			}
			if(fail == 2)break;
			if(face){
				ky = ln[ky].r;
			}else{
				ky = ln[ky].l;
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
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

6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/