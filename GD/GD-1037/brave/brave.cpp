#include <bits/stdc++.h>
using namespace std;

const int MXN = 5e5 + 2;
const long long INF = 1e18;

int c, t, n, q;
long long a[MXN], x[MXN], ns[MXN];
long long s[MXN];
int lg[MXN + 1];
struct ST{
	long long val[MXN], st[MXN][19];

	void build(){
		int i, j, k;
		for(i = n;i >= 0;--i){
			st[i][0] = val[i];
			for(j = 1;j < 19;++j){
				k = i + (1 << j - 1);
				if(k <= n) st[i][j] = max(st[i][j - 1], st[k][j - 1]);
				else st[i][j] = st[i][j - 1];
			}
		}
	}
}R, L;

int fnd(long long y){
	return upper_bound(x, x + n + 1, y) - x;
}

int fndR(int i, long long b){
	int j;
	b -= s[i - 1];
	for(j = lg[n - i + 1];j >= 0;--j)
		if(b >= R.st[i][j]) i += 1 << j;
	return i;
}

int fndL(int i, long long b){
	int j;
	b += s[i];
	for(j = lg[i + 1];j >= 0;--j){
		int k = i - (1 << j) + 1;
		if(k >= 0 && b >= L.st[k][j]) i -= 1 << j;
	}
	return i;
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int i, id;
	for(cin >> c >> t;t;--t){
		cin >> n >> q;
		a[0] = a[n + 1] = x[n + 1] = INF;
		x[0] = -INF;
		for(i = 1;i <= n;++i) cin >> a[i];
		for(i = 1;i <= n;++i) cin >> x[i];
		++n;
		for(i = 1;i <= n + 1;++i)
			if((1 << lg[i - 1] + 1) == i) lg[i] = lg[i - 1] + 1;
			else lg[i] = lg[i - 1];
		s[0] = a[0];
		for(i = 1;i <= n;++i) s[i] = s[i - 1] + a[i];
		for(i = 1;i <= n;++i) R.val[i] = a[i] - s[i - 1];
		R.build();
		for(i = 0;i <= n;++i) L.val[i] = a[i] + s[i];
		L.build();
		for(id = 0;id < q;++id){
			long long b, y, r;
			cin >> b >> y >> r;
			int dir = 1, R = fnd(y), L = R - 1;
			int cnt = 0;
			for(;;dir ^= 1)
				if(dir){
					int nxtR = fndR(R, b);
					if(nxtR == R){
						if(++cnt == 2) break;
						r -= x[nxtR] - y;
						y = x[nxtR];
						if(r <= 0) break;
						continue;
					}
					if(x[nxtR] - y > r){
						int to = fnd(y + r);
						if(to >= R) b += s[to - 1] - s[R - 1];
						break;
					}
					b += s[nxtR - 1] - s[R - 1];
					r -= x[nxtR] - y;
					y = x[nxtR];
					R = nxtR;
				}
				else{
					int nxtL = fndL(L, b);
					if(nxtL == L){
						if(++cnt == 2) break;
						r -= y - x[nxtL];
						y = x[nxtL];
						if(r <= 0) break;
						continue;
					}
					if(y - x[nxtL] > r){
						int to = fnd(y - r - 1);
						if(to <= L) b += s[L] - s[to - 1];
						break;
					}
					b += s[L] - s[nxtL];
					r -= y - x[nxtL];
					y = x[nxtL];
					L = nxtL;
				}
			ns[id] = b;
		}
		for(i = 0;i < q;++i){
			cout << ns[i];
			if(i + 1 < q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
