#include <bits/stdc++.h>
using namespace std;
using lint = long long;
const int maxn = 5e5 + 1, inf = numeric_limits<int>::max();
template <typename T>
inline void fastread(T& x){
	x = 0;
	char ch = getchar(), f = 1;
	while(!isdigit(ch)) f = ((ch == '-') ? -f : f), ch = getchar();
	while(isdigit(ch)) x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
	x *= f;
}
template <typename T>
inline void fastprint(T x){
	if(x > 9) fastprint(x / 10);
	putchar(x % 10 + 48);
}
struct mnstr{
	lint rnk = 0, pos = 0, atk = 0;
	inline bool operator<(const mnstr& rhs) const{ return pos < rhs.pos; }
} a[maxn];
bool vis[maxn];
int c = 0, t = 0, n = 0, q = 0;
inline lint search(mnstr a0, lint dur, bool dir){
	if((a0.rnk <= 1 && !dir)|| (a0.rnk >= n && dir)) return a0.atk;
	mnstr nxt = a[a0.rnk + (dir ? 1 : -1)];
	lint dist = abs(nxt.pos - a0.pos);
	if(dist > dur) return a0.atk;
	if(a0.atk < nxt.atk){
		if(vis[nxt.rnk]) return a0.atk;
		vis[nxt.rnk] = true;
		a0.pos = nxt.pos;
		a0.rnk = nxt.rnk;
		return search(a0, dur - dist, !dir);
	}
	else{
		a0.pos = nxt.pos;
		a0.rnk = nxt.rnk;
		a0.atk += nxt.atk;
		return search(a0, dur - dist, dir);
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	fastread(c), fastread(t);
	while(t--){
		fastread(n), fastread(q);
		for(int i = 1; i <= n; ++i)
			fastread(a[i].atk);
		for(int i = 1; i <= n; ++i)
			fastread(a[i].pos);
		sort(a + 1, a + n + 1);
		for(int i = 0; i <= n + 1; ++i)
			a[i].rnk = i;
		for(lint j = 1, dur = 0; j <= q; ++j){
			memset(vis, 0, sizeof vis);
			mnstr a0;
			fastread(a0.atk), fastread(a0.pos), fastread(dur);
			a0.rnk = (lower_bound(a + 1, a + n + 1, a0) -> rnk) - 1;
			fastprint(search(a0, dur, true));
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}

