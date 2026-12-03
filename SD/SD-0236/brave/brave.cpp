#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 6e5;

int c,T;
int n,q;
int a[maxn + 100];
int b[maxn + 100];
bool vis[maxn + 100];
int x,idx,t;//攻击力， 坐标， 挑战的时长
int ans;

signed main() {
//	freopen("brave6.in","r",stdin);
//	freopen("brave6.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --) {
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) {
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++) {
			cin >> b[i];
		}
		while(q --) {
			cin >> x >> idx >> t;
			
			int now_idx = idx;
			int It = lower_bound(b + 1,b + 1 + n,idx) - b;
			bool fx = 1;
			int l = It - 1,r = It;
			while(1) {
//				bool br = true;
				if(x < a[l] && x < a[r])
					break;
				if(fx) {
					if(r > n)
						break;
					if(abs(now_idx - b[r]) <= t) {
						if(a[r] <= x) {
							x += a[r];
							t -= abs(now_idx - b[r]);
							now_idx = b[r];
							r ++;
						}else {
							t -= abs(now_idx - b[r]);
							now_idx = b[r];
							fx = 0;
						}
					}else
						break;
				}else {
					if(l < 1)
						break;
					if(abs(now_idx - b[l]) <= t) {
						if(a[l] <= x) {
							x += a[l];
							t -= abs(now_idx - b[l]);
							now_idx = b[l]; 
							l --;
						}else {
							t -= abs(now_idx - b[l]);
							now_idx = b[l]; 
							fx = 1;
						}
					}else
						break;
				}
			}
			cout << x << ' ';
		}
		cout << '\n';
	}

	

	return 0;
}
/*

暴力代码 

*/

