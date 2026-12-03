#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define Rep(i,j,k) for(int i=j;i>=k;--i)
#define pb push_back
using namespace std;
using ll = long long;
using vi = vector<ll>;
const ll INFLL = 1e18;
const int N = 1e6+10;
int n, c, q, a[N], x[N]; ll s[N], val[N]; 
void slv1(){
	rep(i,1,n){
		s[i] = s[i - 1] + a[i];
	}
	rep(i,1,n){
		val[i] = max(a[i] - s[i - 1], 0ll);
		val[i] = max(val[i], val[i - 1]); 
	}
	while(q--){
		ll b, y, w; cin >> b >> y >> w;
		int ps = 0, l = 1, r = upper_bound(x+1,x+1+n,y+w) - x - 1;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(b >= val[mid]) l = mid + 1, ps = mid;
			else r = mid - 1; 
		}
		cout << b + s[ps] << " ";
	}
	cout << "\n"; return;
}
void solve(){
	cin >> n >> q;
	rep(i,1,n) cin >> a[i];
	rep(i,1,n) cin >> x[i];
	if(15 <= c && c <= 17){
		slv1(); return;
	}
	while(q--){
		ll b, y, w; cin >> b >> y >> w;
		int ct = 0, ck = 1, t = 1, l = lower_bound(x+1,x+1+n,y) - x - 1, r = l + 1;
		while(ck){
			if(ct >= 2) break;
			if(t){
				if(r > n) break;
				w -= x[r] - y; if(w < 0) break;
				if(b >= a[r]){
					ct = 0, b += a[r]; y = x[r], ++r;
				}
				else{
					++ct, t ^= 1; y = x[r];
				}
			}
			else{
				if(l < 1) break;
				w -= y - x[l]; if(w < 0) break;
				if(b >= a[l]){
					ct = 0, b += a[l]; y = x[l], --l;
				}
				else{
					++ct, t ^= 1; y = x[l];
				}
			}
		}
		cout << b << " ";
	}
	cout << "\n"; return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
} 
