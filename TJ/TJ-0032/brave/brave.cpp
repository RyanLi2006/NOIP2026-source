#include <iostream>
#include <algorithm>
#include <cstdio>
#define int long long
using namespace std;
const int MAXN = 5e5;
int n, q, x0[MAXN];
struct item{
	int a, x;
	bool operator<(const item& y) const {
		return x < y.x;
	}
} c[MAXN];
int _, T;
signed main(){
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> _ >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++)  cin >> c[i].a;
		for(int i=1;i<=n;i++)  cin >> c[i].x;
		sort(c+1, c+n+1);
		for(int i=1;i<=n;i++){
			x0[i] = c[i].x;
		}
		int b0, y0, r0;
		while(q--){
			cin >> b0 >> y0 >> r0;
			int r1 = 0;
			int* t10 = lower_bound(x0+1, x0+n+1, y0);
			if(t10 == x0+n+1){
				cout << b0 <<endl;
				continue;
			}
			int t1 = t10 - x0, s1 = t1-1;
			while(1){
				int b00 = b0;
				while(t1 <= n && b0 >= c[t1].a && r1+c[t1].x-y0 <= r0){
					b0 += c[t1].a, r1 += c[t1].x - y0, y0 = c[t1].x, t1++;
				}
				if(r1+c[t1].x-y0 > r0 || t1 > n){
					cout << b0 << " ";
					break;
				}
				r1 += c[t1].x - c[s1].x;
				while(s1 >= 1 && b0 >= c[s1].a && r1+y0-c[t1].x <= r0){
					b0 += c[s1].a, r1 += y0 - c[s1].x, y0 = c[s1].x, s1--;
				}
				if(s1 < 1 || r1+y0-c[t1].x > r0){
					cout <<b0 << " ";
					break;
				}
				r1 += c[t1].x - c[s1].x;
				if(b0 == b00){
					cout << b0 << " ";
					break;
				}
			}
		}
	}
	return 0;
}
