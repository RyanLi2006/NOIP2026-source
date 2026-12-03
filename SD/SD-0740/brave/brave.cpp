#include<iostream>
#include<iomanip>
#include<vector>
#include<algorithm>

using namespace std;
#define debug 0
#define ll long long
#define endl '\n'
#define sf std :: flush
#define spt cout << "-------------------------------" << endl << sf
#define Spt cout << "===============================" << endl << sf
const int N = 5e5 + 5, Lg = __lg(N);
ll x[N], a[N], pre[N], suf[N], Mpre[N][Lg+1], Msuf[N][Lg+1];
int main() {
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t; cin >> c >> t; x[0] = -1e18;
	while(t--) {
		int n, q; cin >> n >> q;
	
		for(int i = 1; i <= n; i++) cin >> a[i],
			pre[i] = pre[i-1] + a[i], Mpre[i][0] = pre[i] - 2 * pre[i-1];
		
		suf[n+1] = 0;
		for(int i = n; i >= 1; i--)
			suf[i] = suf[i+1] + a[i], Msuf[i][0] = suf[i] - 2 * suf[i+1]; 
			
		for(int s = 1; s <= Lg; s++) {
			for(int i = 1; i <= n; i++)
				Mpre[i][s] = max(Mpre[i][s-1], Mpre[min(n, i+(1<<(s-1)))][s-1]),
				Msuf[i][s] = max(Msuf[i][s-1], Msuf[max(1, i-(1<<(s-1)))][s-1]);
		}
		
		auto preMax = [&](int lt, int &rt, int r) -> ll {
			r = !r ? 0 : __lg(r);
			return max(Mpre[lt][r], Mpre[rt-(1<<r)+1][r]);
		};
		auto sufMax = [&](int rt, int &lt, int r) -> ll {
			r = !r ? 0 : __lg(r);
			return max(Msuf[rt][r], Msuf[lt+(1<<r)-1][r]); 
		};
		
		for(int i = 1; i <= n; i++) cin >> x[i];
		x[n+1] = 1e18;
		
		while(q--) {
			ll b, y, r; cin >> b >> y >> r; // 攻击力， 坐标， 移动距离
			bool dir = true, lmoved = true, rmoved = true;
				
			int Left = n+1, Right = 0; // 目前最左以及左右被打败过的怪物 
			
			while(r > 0) {
				int t, lt, rt;
				
				if(dir) { // 向右 
					if(!Right)
						t = upper_bound(x, x+n+1, y) - x - 1;
					else
						t = Right, r -= x[Right] - y, y = x[Right];
					if(r <= 0) break;
					
					lt = t, rt = n;
					while(lt < rt) {
						int mid = (lt + rt + 1) / 2;
						if(b - pre[t] >= preMax(t+1, mid, mid-t) && x[mid] - y <= r)
							lt = mid;
						else
							rt = mid-1;
					}
					r -= x[lt+1] - y, y = x[lt+1];
					b += pre[lt] - pre[t];
					
					if(lt != t) Left = min(Left, t+1), Right = max(Right, lt), lmoved = rmoved = true;
					else lmoved = false;
				} else { // 向左 
					if(Left == n+1)
						t = lower_bound(x, x+n+1, y) - x;
					else
						t = Left, r -= y - x[Left], y = x[Left];
					if(r <= 0) break;
					
					rt = t, lt = 1;
					while(lt < rt) {
						int mid = (lt + rt) / 2;
						
						if(b - suf[t] >= sufMax(t-1, mid, t-mid) && y - x[mid] <= r)
							rt = mid;
						else	
							lt = mid+1;
					}
					r -= y - x[lt-1], y = x[lt-1];
					b += suf[lt] - suf[t];
					
					if(lt != t) Left = min(Left, lt), Right = max(Right, t-1), lmoved = rmoved = true;
					else rmoved = false;
				}
				
				dir = !dir;
				if(!lmoved && !rmoved) break;
			}
			cout << b << ' ';
		}
		if(t) cout << endl;
	}
	return 0;
}

