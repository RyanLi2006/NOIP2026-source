#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int c,T,n,q;
ll x[N],a[N];
void solve(){
	cin >> n >> q;
	for (int i = 1;i <= n;i++) cin >> a[i];
	for (int i = 1;i <= n;i++) cin >> x[i];
	while (q--){
		ll now = -1,d = 1,L,R;
		ll b,y,r,lst;
		cin >> b >> y >> r;
		lst = y;
		while (r){
			if (now == -1){
				now = lower_bound(x + 1,x + n + 1,y) - x;
				L = now - 1;
				R = now;
				if (R > n) break;
			}
			if (d){
				while (R <= n && r){
					if (abs(lst - x[R]) > r){
						r = 0;
						break;
					}
					r -= abs(lst - x[R]);
					lst = x[R];
					if (a[R] > b) break;
					b += a[R];
					R++;
				}
				d ^= 1;
				if (R > n) break;
				if (b < a[L]) break;
			}
			if (!d){
				while (L >= 1 && r){
					if (abs(lst - x[L]) > r){
						r = 0;
						break;
					}
					r -= abs(lst - x[L]);
					lst = x[L];
					if (a[L] > b) break;
					b += a[L];
					L--;
				}
				d ^= 1;
				if (L < 1) break;
				if (b < a[R]) break;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
} 
