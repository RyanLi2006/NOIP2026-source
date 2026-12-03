#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 9;
const ll INF = 1e17 + 9;
#define re(i, n) for(ll i = 1; i <= n; i++)
#define rr(i, l, r) for(ll i = l; i <= r; i++)
#define endl "\n"v
ll c, t;
ll n, q, a[N], x[N];
bool back[N];
void solveBF() {
	cin>>n>>q;
	re(i, n) cin>>a[i];
	re(i, n) cin>>x[i];
	x[0] = -INF; x[n + 1] = INF;
	while(q--) {
		ll b, y, r;
		cin>>b>>y>>r;
		fill(back + 1, back + n + 1, 0);
		ll p = lower_bound(x + 1, x + n + 1, y) - x;
		ll L = p - 1, R = p;
		ll dir = 1;
		if(x[p] - y > r) {
			cout<<b<<" \n"[q == 0];
			continue;
		}
		r -= x[p] - y;
		while(r >= 0) {
			if(a[p] <= b) {
				b += a[p];
				if(dir == 1) R++;
				else L--;
			} else {
				if(back[p]) break;
				dir *= -1;
				back[p] = 1;
			}
			if(dir == 1) {
				r -= x[R] - x[p];
				p = R;
			} else {
				r -= x[p] - x[L];
				p = L;
			}
		}
		cout<<b<<" \n"[q == 0];
	}
}
ll psum[N];
void solveB() {
	cin>>n>>q;
	re(i, n) cin>>a[i];
	re(i, n) psum[i] = psum[i - 1] + a[i];
	re(i, n) cin>>x[i];
	x[0] = -INF; x[n + 1] = INF;
	queue<ll> Q;
	while(q--) {
		ll b, y, r;
		cin>>b>>y>>r;
//		fill(back + 1, back + n + 1, 0);
		ll p = lower_bound(x + 1, x + n + 1, y) - x;
		ll L = p - 1, R = p;
		ll dir = 1;
		if(x[p] - y > r) {
			cout<<b<<" \n"[q == 0];
			continue;
		}
		r -= x[p] - y;
		while(r >= 0 && b < 30) {
			if(a[p] <= b) {
				b += a[p];
				if(dir == 1) R++;
				else L--;
			} else {
				if(back[p]) break;
				dir = -dir;
				back[p] = 1;
				Q.push(p); 
			}
			if(dir == 1) {
				r -= x[R] - x[p];
				p = R;
			} else {
				r -= x[p] - x[L];
				p = L;
			}
		}
		while(!Q.empty()) {
			back[Q.front()] = 0;
			Q.pop();
		}
		if(b < 30 || r < 0) {
			cout<<b<<" \n"[q == 0];
			continue;
		}
		if(dir == 1) {
			ll tmp = upper_bound(x + 1, x + n + 1, x[p] + r) - x - 1;
			b += psum[tmp] - psum[p - 1];
		} else {
			ll tmp = lower_bound(x + 1, x + n + 1, x[p] - r) - x;
			b += psum[p] - psum[tmp - 1];
		}
		cout<<b<<" \n"[q == 0];
	}
}
ll pass[N], res[N];
void solveC() {
	cin>>n>>q;
	re(i, n) cin>>a[i];
	re(i, n) psum[i] = psum[i - 1] + a[i];
	re(i, n) cin>>x[i];
	x[0] = -INF; x[n + 1] = INF;
	re(i, n) {
		if(res[i - 1] >= a[i]) {
			pass[i] = pass[i - 1];
			res[i] = res[i - 1] + a[i];
		} else {
			pass[i] = pass[i - 1] + a[i] - res[i - 1];
			res[i] = a[i] * 2;
		}
	}
	while(q--) {
		ll b, y, r;
		cin>>b>>y>>r;
		if(r < x[1] - y) {
			cout<<b<<" \n"[q == 0];
			continue;
		}
		r -= x[1] - y;
		ll p = upper_bound(pass + 1, pass + n + 1, b) - pass - 1;
		r = min(r, x[p] - x[1]);
		ll tmp = upper_bound(x + 1, x + n + 1, r + x[1]) - x - 1;
		cout<<b + psum[tmp]<<" \n"[q == 0];
	}
	
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) {
		if(c <= 9) solveBF();
		else if(10 <= c && c <= 12) solveB();
		else if(15 <= c && c <= 17) solveC();
		else solveBF();
	}
	return 0;
}

