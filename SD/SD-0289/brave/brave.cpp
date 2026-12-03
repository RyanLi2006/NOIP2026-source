//炸了
//再见，OI
//再见
 
#include <bits/stdc++.h>
#define root 1,n,1
#define lson l,mid,rt<<1
#define rson mid+1,r,rt<<1|1

typedef long long ll;
const ll MAXN = 5e5 + 5, MAXM = 1e3 + 5;

ll read() {
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + c - '0'; c = getchar();}
	return x * f;
}

ll c, T, m;
ll n, q;
ll pos[MAXN], sum[MAXN], a[MAXN], dis[MAXN], ss[MAXN];
ll belong[MAXN], cost1[MAXM], left[MAXM], right[MAXM], cost2[MAXM];

ll query1(ll now, ll res, ll t) {
	for (int i = now; belong[i] == belong[now]; i++) {
		if(t < dis[i + 1] || res < a[i])
			return i;
		t -= dis[i + 1];
		res += a[i];
		now = i;
	}
	for (int i = belong[now] + 1; left[i]; i++) {
		if(t < sum[right[i]] - sum[left[i]] || res < cost1[i])
			break;
		t -= sum[right[i]] - sum[left[i]];
		res += ss[right[i]] - ss[left[i] - 1];
		now = right[i];
	}
	for (int i = now + 1; belong[i] == belong[now]; i++) {
		if(t < dis[i + 1] || res < a[i])
			return now;
		t -= dis[i + 1];
		res += a[i];
	}
	if(t > 0)
		return n + 1;
	else
		return now;
}

ll query2(ll now, ll res, ll t) {
	for (int i = now; belong[i] == belong[now]; i--) {
		if(t < dis[i] || res < a[i])
			return i;
		t -= dis[i];
		res += a[i];
		now = i;
	}
	for (int i = belong[now] - 1; right[i]; i--) {
		if(t < sum[right[i]] - sum[left[i]] || res < cost2[i])
			break;
		t -= sum[right[i]] - sum[left[i]];
		res += ss[right[i]] - ss[left[i] - 1];
		now = right[i];
	}
	for (int i = now - 1; belong[i] == belong[now]; i--) {
		if(t < dis[i] || res < a[i])
			return now;
		t -= dis[i];
		res += a[i];
	}
	if(t > 0)
		return 0;
	else
		return now;
}

void solve() {
	n = read(), q = read();
	for (int i = 0; i <= n + 1; i++) {
		ss[i] = 0;
		pos[i] = 0;
		left[i] = right[i] = 0;
		dis[i] = 0;
		sum[i] = 0;
		belong[i] = 0;
		cost1[i] = cost2[i] = 0;
	}
	for (int i = 1; i <= n; i++)
		a[i] = read(), ss[i] = ss[i - 1] + a[i];
	for (int i = 1; i <= n; i++)
		pos[i] = read(), dis[i] = pos[i] - pos[i - 1], sum[i] = sum[i - 1] + dis[i];
	m = sqrt(n);
	for (int i = 1; i <= n; i++) {
		belong[i] = i / m + 1;
		if(belong[i] != belong[i - 1])
			left[belong[i]] = i, right[belong[i - 1]] = i - 1;
	}
	right[belong[n]] = n;
	ll now = 0, res = 0;
	for (int i = 1; i <= n; i++) {
		if(i == left[belong[i]]) {
			cost1[belong[i - 1]] = res;
			now = res = 0;
		}
		if(now < a[i]) {
			res += a[i] - now;
			now = (a[i] << 1);
		}
		else {
			now += a[i];
		}
	}
	cost1[belong[n]] = res;
	now = 0, res = 0;
	for (int i = n; i >= 1; i--) {
		if(i == right[belong[i]]) {
			cost2[belong[i + 1]] = res;
			now = res = 0;
		}
		if(now < a[i]) {
			res += a[i] - now;
			now = (a[i] << 1);
		}
		else {
			now += a[i];
		}
	}
	cost2[belong[1]] = res;
	
//	std::cout << "start\n";
//	for (int i = 1; left[i]; i++) {
//		std::cout << left[i] << ' ' << right[i] << ' ' << cost1[i] << ' ' << cost2[i] << '\n';
//	}
//	std::cout << "end\n";
	while(q--) {
		ll b = read(), p = read(), t = read();
		bool to = 1;
		ll pp = std::lower_bound(pos + 1, pos + n + 1, p) - pos;
		t -= pos[pp] - p;
//		if(q == 3) std::cout << pp << '\n';
		if(t <= 0) {
			std::cout << b << ' ';
			continue;
		} 
		p = pp;
		ll l = p - 1, r = p;
		ll cnt = 0;
		while(t > 0) {
			if(to) {
				p = r;
				ll lst = query1(p, b, t);
				if(lst > n) {
					std::cout << b + ss[n] - ss[p - 1] << ' ';
					break;
				}
				else if(lst != p){
					t -= sum[lst] - sum[p];
					b += ss[lst] - ss[p - 1];
					p = lst;
				}
				to = 0;
			}
			else {
				p = l;
				ll lst = query2(p, b, t);
				if(lst < 1) {
					std::cout << b + ss[p] << ' ';
					break;
				}
				else if(lst != p){
					t -= sum[p] - sum[lst];
					b += ss[p] - ss[lst - 1];
					p = lst;
				}
				to = 1;
			}
			bool fl = 0;
			if(l > p) {
				l = p;
				fl = 1;
			}
			if(r < p) {
				r = p;
				fl = 1;
			}
			cnt += (1 - fl);
			if(!fl && cnt >= 2) {
				std::cout << b << ' ';
				break;
			}
			if(t <= 0) {
				std::cout << b << ' ';
				break;
			}
		}
	}
	std::cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	c = read(), T = read();
	while(T--)
		solve();
	return 0;
}

