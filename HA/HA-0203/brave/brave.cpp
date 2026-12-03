#include <bits/stdc++.h>
#include <stack>
using namespace std;
#define ll long long

inline ll rd() {
	ll a = 0, f = 1;
	char c = getchar();
	while(!isdigit(c)) {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		a = a*10+c-'0';
		c = getchar();
	}
	return a*f;
}
char slv() {
	ll n = rd(), q = rd();
	vector<ll> a(n), x(n), sm(n);
	for(auto &i : a) i = rd();
	for(auto &i : x) i = rd();
//	sm[0] = a[0];
//	for(ll i = 1; i < n; i++) {
//		sm[i] = a[i]+sm[i-1];
//	}
	ll u = q;
	while(q--) {
//		printf("\n‘⁄µ⁄%lldªÿ\n", u-q);
		ll b = rd(), y = rd(), t = rd();
		if(y > x[n-1]) {
//			printf("Ã”≈‹£°\n");
			cout << b << ' ';
			continue;
		}
		stack<ll> l, r;
		int st = 0;
		for(int i = 0; i <= n-1; i++) {
			if(x[i] < y) l.push(i);
			else {
				st = i;
				break;
			}
		}
		for(int i = n-1; i >= st; i--) {
			r.push(i);
		}
		bool tw = 1;
		ll lo = t;
		int cs = 0;
		while(t >= 0) {
			if(cs >= 2) {
				cout << b << " ";
				break;
			}
			if(tw) {
				if(!r.empty() && abs(y-x[r.top()]) <= t) {
					t -= abs(y-x[r.top()]);
					y = x[r.top()];
					if(b >= a[r.top()]) {
						b += a[r.top()];
						cs = 0;
						r.pop();
					} else {
						tw = 0; cs++;
					}
				} else {
					cout << b << " ";
					break;
				}
			} else {
				if(!l.empty() && abs(y-x[l.top()]) <= t) {
					t -= abs(y-x[l.top()]);
					y = x[l.top()];
					if(b >= a[l.top()]) {
						b += a[l.top()];
						cs = 0;
						l.pop();
					} else {
						tw = 1, cs++;
					}
				} else {
					cout << b << " ";
					break;
				}
			}
		}
	}
	
	return '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c = rd(), t = rd();
	int u = t;
	while(t--) {
		cout << slv();
	}
	
	return 0;
}
