#include<bits/stdc++.h>
#define f(i, s, e) for(int i = s; i <= e; ++i)
#define dw(i, e, s) for(int i = e; i >= s; --i)
#define pii pair<int, int>
#define int long long
using namespace std;

int c, t, n, q, a[500005], x[500005], b, y, r, hd, pos, cnt, pre[500005], nxt[500005];

void del(int x){
	pre[nxt[x]] = pre[x], nxt[pre[x]] = nxt[x];
}

void calc(int ps){
	if(b >= a[ps]) b += a[ps], del(ps), cnt = 0;
	else hd ^= 1, ++cnt;
}

void solve(){
	cin >> n >> q;
	f(i, 1, n) cin >> a[i], pre[i] = i - 1, nxt[i] = (i + 1) % (n + 1);
	f(i, 1, n) cin >> x[i];
	while(q--){
		cin >> b >> y >> r;
		hd = 0, pos = lower_bound(x+1, x+n+1, y) - x;
		r -= x[pos] - y;
		if(r >= 0) calc(pos);
		/*
		hd : ³¯Ïò 0+ 1- 
		pos : Î»ÖÃ 
		*/
		while(r > 0){
			if(hd == 0){
				if(!nxt[pos]) break;
				r -= x[nxt[pos]] - x[pos];
				if(r >= 0) calc(pos = nxt[pos]);
			}
			else{
				if(!pre[pos]) break;
				r -= x[pos] - x[pre[pos]];
				if(r >= 0) calc(pos = pre[pos]);
			}
			if(cnt >= 2) break;
		}
		cout << b << " ";
	}
	cout << "\n";
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
