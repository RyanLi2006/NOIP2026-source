#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 + 2, inf = 1e18;
struct node{
	int v, x;
}a[N];

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		int n, q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i].v;
		}
		for(int i = 1;i <= n;i++){
			cin >> a[i].x;
		}
		a[0].x = -inf, a[n + 1].x = inf;
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			int kl = 0, kr = n + 1;
			int p = n + 1;
			for(int i = 1;i <= n;i++){
				if(a[i].x > y){
					p = i - 1;
					break;
				}
			}
			int left = p, right = p + 1;
			while(a[left].v <= b || a[right].v <= b){
				int ok = 1;
				while(right <= n){
					r -= a[right].x - y;
					if(r < 0){
						ok = 0;
						break;
					}
					y = a[right].x;
					if(a[right].v > b){
						break;
					}
					b += a[right].v;
					right++;
				}
				if(right > n || !ok || r == 0) break;
				while(left >= 1){
					r -= y - a[left].x;
					if(r < 0){
						ok = 0;
						break;
					}
					y = a[left].x;
					if(a[left].v > b){
						break;
					}
					b += a[left].v;
					left--;
				}
				if(left < 1 || !ok || r == 0) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
3 1
1 2 3
1 3 5
2 4 1
*/
