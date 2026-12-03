#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define FO(i, a, b) for(int i = (a); i <= int(b); ++i)
#define RP(i, a, b) for(int i = (a); i >= int(b); --i)
LL read() {
	LL s=0, f=1; char ch; while(isspace(ch=getchar()));
	while(ch == '-' || isdigit(ch)) ch == '-' ? (f=-1) : (s=s*10+ch-'0'), ch=getchar();
	return s*f;
}

namespace {
	const int N = 5010;
	const int MOD = 1e9 + 7;
	int Tid, T, n, p, a[N], b[N], v[N], ans;
	LL fp(LL x, LL y) {
		LL res = 1;
		for(; y; y >>=1, x=x*x%MOD)
			if(y&1) res = res*x%MOD;
		return res;
	}
	int check() {
		queue<int> Q;
		FO(i, 1, n) v[i] = 0;
		FO(i, 1, n) if(a[i] != b[i]) {
			v[i] = 1; Q.push(i);
		}
		while(!Q.empty()) {
			int x = Q.front(); Q.pop();
			if(!b[x]) return 0;
			if(b[x] < x) {
				FO(i, b[x], x-1) {
					if(!v[i]) v[i]=1, Q.push(i);
					if(b[i] >= x) return 0;
				}
			}
			if(b[x] > x) {
				FO(i, x+1, b[x]) {
					if(!v[i]) v[i]=1, Q.push(i);
					if(b[i] <= x) return 0;
				}
			}
		}
		return 1;
	}
	void dfs(int pos) {
		if(pos > n) {
			if(check()) {
				int sum = 0; FO(i, 1, n) sum += b[i];
				ans = (ans + fp(p, sum)) % MOD;
			}
			return;
		}
		int mi = 0;
		FO(i, 1, pos-1) if(a[i]!=b[i] && b[i] >= pos) mi = max(mi, i);
		FO(i, mi, n) {
			if(!i && a[pos]) continue;
			b[pos] = i;
			dfs(pos+1);
		}
	}
	void work() {
		Tid=read(), T=read();
		while(T--) {
			n=read(), p=read();
			FO(i, 1, n) a[i]=read();
			ans = 0; dfs(1); printf("%d\n", ans);
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	work(); return 0;
}
