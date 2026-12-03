#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
using ll = long long;
using ull = unsigned long long;
const int MAXN = 6e5 + 5;

ll c,T;
ll a[MAXN],x[MAXN];
ll ca[MAXN];

bool pd(ll n) {
	for (ll i=1;i<=n;i++) {
		if (ca[i] != 0) return 0;
	}
	return 0;
}

void workALL() {
	for (ll i=0;i<MAXN;i++) a[i] = x[i] = ca[i] = 0;
	int n,q;
	cin>>n>>q;
	for (ll i=1;i<=n;i++) {
		cin>>a[i];
	}
	for (ll i=1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		ll b,y,r;
		cin>>b>>y>>r;
		bool flag = 0;
		for (ll i=1;i<=n;i++) ca[i] = a[i];
		while(true) {
			if (pd(n)) {break;}
			if (!flag) { // 正方向 
				ll idx = upper_bound(x + 1,x + 1 + n,y) - x;
				r -= abs(y - x[idx]);
				if (y - x[idx] > 0) break;
				if (r < 0) break;
				if (b >=  ca[idx]) {
					b += ca[idx];
					ca[idx] = 0;
				}
				else {
					flag = 1;
				}
				y = x[idx];
			}
			else { // 负方向 
				ll idx = lower_bound(x + 1,x + 1 + n,y) - x - 1;
				r -= abs(y - x[idx]);
				if (y - x[idx] < 0) break;
				if (r < 0) break;
				if (b >= ca[idx]) {
					b += ca[idx];
					ca[idx] = 0;
				}
				else {
					flag = 0;
				}
				y = x[idx];
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
}

void workC() {
	ll n,q;
	cin>>n>>q;
	for (int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for (int i=1;i<=n;i++) {
		cin>>x[i];
	}
	while(q--) {
		ll b,y,r;
		cin>>b>>y>>r;
		for (int i=1;i<=n;i++) {
			if (b >= a[i]) b += a[i];
		}
		cout<<b<<' ';
	}
	cout<<endl;
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		if (c >= 15 && c <= 17) {
			workC();
		}
		else {
			workALL();
		}
	}
	return 0;
}