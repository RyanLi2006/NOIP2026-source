#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 6e5 + 5;
ll c,t,n,q,a[N],x[N],b[N],y[N],r[N];
void solve1() {
	for(ll i = 1;i <= q;i++) {
		ll L,R;
		R = upper_bound(x + 1,x + n + 1,y[i]) - x;
		L = R - 1;
		if(r[i] < x[R] - y[i]) {
			cout<<b[i];
			if(i != q) cout<<" ";
			continue;
		}
		r[i] -= (x[R] - y[i]);
		while(1) {
//			cout<<L<<" "<<R<<'\n';
			ll lstl = L,lstr = R;
			while(R <= n && b[i] >= a[R]) {
				b[i] += a[R];
				if(R == n || r[i] < (x[R + 1] - x[R])) {
					R++;
					break;
				}
				r[i] -= (x[R + 1] - x[R]);
				R++;
			}
			if(R == n + 1 || r[i] < (x[R] - x[L])) break;
			r[i] -= (x[R] - x[L]);
			while(L >= 1 && b[i] >= a[L]) {
				b[i] += a[L];
				if(L == 1 || r[i] < (x[L] - x[L - 1])) {
					L--; break;
				}
				r[i] -= (x[L] - x[L - 1]);
				L--;
			}
			if(L == 0 || r[i] < (x[R] - x[L]) || (L == lstl && R == lstr)) break;
			r[i] -= (x[R] - x[L]);
		}
		cout<<b[i]; if(i != q) cout<<" ";
	}
	cout<<'\n';
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	ll T = t;
	while(t--) {
		cin>>n>>q;
		for(ll i = 1;i <= n;i++) cin>>a[i];
		for(ll i = 1;i <= n;i++) cin>>x[i];
		for(ll i = 1;i <= q;i++) cin>>b[i]>>y[i]>>r[i];
		if(c <= 9) {
			solve1();
		}
	}
	return 0;
}
