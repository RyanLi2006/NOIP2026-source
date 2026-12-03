#include<bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N = 6e5+5;
int n,q;
ll a[N],x[N];

void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	for(int i = 1; i <= n; ++i) cin >> x[i];
	while(q--) {
		ll b,y,R,cur = 0;
		cin >> b >> y >> R;
		int r = upper_bound(x+1,x+n+1,y)-x;
		int l = lower_bound(x+1,x+n+1,y)-x-1;
		bool fl = 1,fr = 1;
		while((l>=1||r<=n)&&(fl||fr)) {
			fr = fl = 0;
			while(r<=n) {
				cur += abs(x[r]-y);
				if(cur > R) break;
				y = x[r];
				if(b >= a[r]) b += a[r],r++,fr = 1;
				else break; 
			}
			if(r > n || (r<=n && cur>R)) break;
			if(l>=1 && cur+abs(x[l]-y) > R) break;
			while(l>=1) {
				cur += abs(x[l]-y);
				if(cur > R) break;
				y = x[l];
				if(b >= a[l]) b += a[l],l--,fl = 1;
				else break; 
			}
			if(l < 1 || (l>=1 && cur>R)) break;
		}
		cout << b << ' ';
	}
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i = 1; i <= t; ++i){
		solve();
		cout << '\n';
	} 

	return 0;

}
