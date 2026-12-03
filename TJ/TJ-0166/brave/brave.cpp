#include<bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
const int tid = 1;

ll n,Q,x[500005],lg[500005];
ll pre[500005],a[500005],stm[20][500005],suf[500005],stx[20][500005];

inline ll qmax(int l,int r){
	int k = lg[r - l + 1];
	return max(stm[k][l],stm[k][r - (1 << k) + 1]);
}

inline ll qmax2(int l,int r){
	int k = lg[r - l + 1];
	return max(stx[k][l],stx[k][r - (1 << k) + 1]);
}

inline int findr(int bg,int ed,ll v){
	int l = bg,r = ed;
	int ans = r + 1;
	while (l <= r){
		int mid = l + r >> 1;
		if (qmax(bg,mid) > v) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}

inline int findl(int bg,int ed,ll v){
	int l = bg,r = ed;
	int ans = l - 1;
	while (l <= r){
		int mid = l + r >> 1;
		if (qmax2(mid,ed) > v) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}

inline int erf(int l,int r,int pos){
	int ans = -1;
	while (l <= r){
		int mid = l + r >> 1;
		if (x[mid] >= pos) ans = mid, r = mid - 1;
		else l = mid + 1; 
	}
	return ans;
}
int all = 0;
ll solve(ll cst,int cur,ll tim,int tow){
	ll yuan = cst;
	int t1 = 0;
	if (cur > x[n]) return cst;
	int l = n + 1,r = -1;
	while (tim){
	
	
	if (tow == 1){
		int pos = upper_bound(x + 1,x + n + 1,cur + tim) - x - 1;
		if (!pos) break;
		if (pos <= r) break;
		if (l > r){
			l = lower_bound(x + 1,x + n + 1,cur) - x;
			r = findr(l,pos,cst - pre[l - 1]);
//			cout << l << ' ' << r << '\n';
			tim = max(0ll,tim - (x[r] - cur + 1));
			cur = x[r] - 1;
			--r;
			if (r < pos) tow = -1;
			else break;
			if (l > r){
				++t1;
				if (t1 > 1) break;
			}
		} else{
			int cr = r;
			r = findr(r + 1,pos,cst - pre[r]);
			tim = max(0ll,tim - (x[r] - cur + 1));
			cur = x[r] - 1;
			--r;
			if (r == cr) break;
			if (r < pos) tow = -1;
			else break;
		}
	} else{
		int pos = lower_bound(x + 1,x + n + 1,cur - tim) - x;
		if (pos == -1) break;
		if (pos >= l) break;
		if (l > r){
			r = upper_bound(x + 1,x + n + 1,cur) - x - 1;
			l = findl(pos,r,cst - suf[r + 1]);
			tim = max(0ll,tim - (cur - x[l] + 1));
			cur = x[l] + 1;
			++l;
			if (l > pos) tow = 1;
			else break;
			if (l > r) break;
		} else{
			int curl = l;
			l = findl(pos,l - 1,cst - suf[l]);
			tim = max(0ll,tim - (cur - x[l] + 1));
			cur = x[l] + 1;
			++l;
			if (l == curl) break;
			if (l > pos) tow = 1;
			else break;
		}
	}
	if (l <= r) cst = yuan + pre[r] - pre[l - 1];
	
	}
	if (l <= r) cst = yuan + pre[r] - pre[l - 1];
	return cst;
}

void solve(int debug){
	cin >> n >> Q; all += Q;
	for (int i = 1;i <= n;++i) cin >> a[i], pre[i] = pre[i - 1] + a[i], stm[0][i] = a[i] - pre[i - 1];
	for (int i = 1;i <= n;++i) cin >> x[i];
//	for (int i = 1;i <= n;++i) x[i] += 264701108;
//	if (debug == tid){
//		cerr << n << ' ' << Q << '\n';
//		for (int i = 1;i <= n;++i) cerr << a[i] << ' ';
//		cerr << '\n';
//		for (int i = 1;i <= n;++i) cerr << x[i] << ' ';
//		cerr << '\n';
//	}
	suf[n + 1] = 0;
	for (int i = n;i >= 1;--i) suf[i] = suf[i + 1] + a[i], stx[0][i] = a[i] - suf[i + 1];
//	for (int i = 1;i <= n;++i) cout << suf[i] << ' '; cout << '\n';
//	for (int i = 1;i <= n;++i) cout << stx[0][i] << ' '; cout << '\n';
	int k = lg[n];
	for (int j = 1;j <= k;++j) for (int i = 1;i <= n;++i){
		stm[j][i] = 0;
		if (i + (1 << j) - 1 <= n)
			stm[j][i] = max(stm[j - 1][i],stm[j - 1][i + (1 << j - 1)]),
			stx[j][i] = max(stx[j - 1][i],stx[j - 1][i + (1 << j - 1)]);
	}
	while (Q--){
		ll cst; int cur,tim;
		cin >> cst >> cur >> tim;
//		cur += 264701108;
//		if (debug == tid) cerr << cst << ' ' << cur << ' ' << tim << '\n';
		cout << solve(cst,cur,tim,1) << ' ';
	}
	cout << '\n';
}

signed main(){
	cin.tie(0) -> ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T; cin >> C >>T;
	for (int i = 2;i <= 500000;++i) lg[i] = lg[i >> 1] + 1;
	for (int i = 1;i <= T;++i) solve(i);
	cerr << all;
}

/*

*/
