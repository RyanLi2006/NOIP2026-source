#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 500005;
int Case, T, n, m;
int a[N], x[N], pre[N], suf[N], pa[N], sa[N];
int ri[N][25], le[N][25], stk[N], tp;
int prefix_query(int R, int v){
	if(pa[R] > v) return R;
	for(int j = 20; j >= 0; j--) if(pa[ri[R][j]] <= v) R = ri[R][j];
	return ri[R][0];
}
int suffix_query(int L, int v){
	if(sa[L] > v) return L;
	for(int j = 20; j >= 0; j--) if(sa[le[L][j]] <= v) L = le[L][j];
	return le[L][0]; 
}
void solve(){
	cin >> n >> m;
	tp = 0;
	for(int i = 0; i <= n+1; i++){
		a[i] = x[i] = 0;
		pre[i] = suf[i] = pa[i] = sa[i] = 0;
		for(int j = 0; j <= 20; j++) ri[i][j] = le[i][j] = 0;
		stk[i] = 0;
	}
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	pre[0] = 0;
	for(int i = 1; i <= n; i++){
		pre[i] = pre[i-1]+a[i];
		pa[i] = a[i]-pre[i-1];
	}
	suf[n+1] = 0;
	for(int i = n; i >= 1; i--){
		suf[i] = suf[i+1]+a[i];
		sa[i] = a[i]-suf[i+1];
	}
	pa[n+1] = INF;
	stk[tp=0] = n+1;
	ri[n+1][0] = n+1;
	for(int i = n; i >= 1; i--){
		while(tp && pa[stk[tp]] <= pa[i]) tp--;
		ri[i][0] = stk[tp];
		stk[++tp] = i;
	}
	for(int j = 1; j <= 20; j++){
		for(int i = n+1; i >= 1; i--) ri[i][j] = ri[ri[i][j-1]][j-1];
	}
	sa[0] = INF;
	stk[tp=0] = 0;
	le[0][0] = 0;
	for(int i = 1; i <= n; i++){
		while(tp && sa[stk[tp]] <= sa[i]) tp--;
		le[i][0] = stk[tp];
		stk[++tp] = i;
	}
	for(int j = 1; j <= 20; j++){
		for(int i = 0; i <= n; i++) le[i][j] = le[le[i][j-1]][j-1];
	}
	while(m--){
		int b, y, r;
		cin >> b >> y >> r;
		if(y > x[n]){
			cout << b;
			if(m) cout << ' ';
			else cout << '\n';
			continue;
		}
		int pos = lower_bound(x+1, x+n+1, y)-x;
		int f = 1, L = pos-1, R = pos;
		bool more = true;
		while(r){
			if(f){
				if(R > n) break;
				int nxt = prefix_query(R, b-pre[R-1]);
				if(nxt == n+1 && r >= x[n]-y){
					b += suf[R];
					break;
				}
				if(nxt == n+1 || r < x[nxt]-y){
					int end = upper_bound(x+1, x+n+1, y+r)-x;
					if(end > R) b += pre[end-1]-pre[R-1];
					break;
				}
				if(nxt == R){
					if(!more) break;
					more = false;
					r -= x[nxt]-y;
					y = x[nxt];
				}else{
					b += pre[nxt-1]-pre[R-1];
					R = nxt;
					more = true;
					r -= x[nxt]-y;
					y = x[nxt];
				}
				f = 0;
			}else{
				if(!L) break;
				int nxt = suffix_query(L, b-suf[L+1]);
				if(nxt == 0 && r >= y-x[1]){
					b += pre[L];
					break;
				}
				if(nxt == 0 || r < y-x[nxt]){
					int end = lower_bound(x+1, x+n+1, y-r)-x;
					if(end <= L) b += suf[end]-suf[L+1];
					break;
				}
				if(nxt == L){
					if(!more) break;
					more = false;
					r -= y-x[nxt];
					y = x[nxt];
				}else{
					b += suf[nxt+1]-suf[L+1];
					L = nxt;
					more = true;
					r -= y-x[nxt];
					y = x[nxt];
				}
				f = 1;
			}
		}
		cout << b;
		if(m) cout << ' ';
		else cout << '\n';
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> Case >> T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 1
1 17 26 28 4 29
728474307 728474308 728474312 728474325 728474334 728474352
5 728474326 37
*/
