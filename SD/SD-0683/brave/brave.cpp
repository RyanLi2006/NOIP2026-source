#include<bits/stdc++.h>
#define endl '\n'
#define MSOD

using namespace std;
using ll = long long;

const int N = 5e5 + 5;
const ll MIN = -1e18;

int TC = 1, TCC = 1, testid;
int n, q;
int LLL[N], RRR[N];
ll a[N], x[N];
ll z[N], ans[N];

struct QT {
	int id;
	ll vl, ps, tm;
	QT() {}
	QT(int id, ll vl, ll ps, ll tm) : id(id), vl(vl), ps(ps), tm(tm) {}
};

struct VT {
	int l, r;
	ll d;
	VT() {}
	VT(int l, int r, ll d) : l(l), r(r), d(d) {}
};

vector<QT> Q[N];

struct SGT {
	#define ls (p << 1)
	#define rs (p << 1 | 1)
	#define mid ((pl + pr) >> 1)
	struct info {
		ll mx, ad;
		info() {}
		info(ll mx, ll ad) : mx(mx), ad(ad) {}
	} t[N << 2];
	void bld(int p, int pl, int pr) {
		t[p] = {0, 0};
		if(pl == pr) return;
		bld(ls, pl, mid), bld(rs, mid + 1, pr);
		return;
	}
	void down(int p) {
		if(t[p].ad != 0) {
			ll c = t[p].ad;
			t[p].ad = 0;
			t[ls].ad += c, t[rs].ad += c;
			t[ls].mx += c, t[rs].mx += c;
		}
		return;
	}
	void upd(int p, int pl, int pr, int l, int r, ll d) {
		if(l > r) return;
		if(l <= pl && pr <= r) {
			t[p].ad += d, t[p].mx += d;
			return;
		}
		down(p);
		if(l <= mid) upd(ls, pl, mid, l, r, d);
		if(r > mid) upd(rs, mid + 1, pr, l, r, d);
		t[p].mx = max(t[ls].mx, t[rs].mx);
		return;
	}
	ll qry(int p, int pl, int pr, int l, int r) {
		if(l > r) return MIN;
		if(l <= pl && pr <= r) return t[p].mx;
		down(p);
		ll c = MIN;
		if(l <= mid) c = max(c, qry(ls, pl, mid, l, r));
		if(r > mid) c = max(c, qry(rs, mid + 1, pr, l, r));
		t[p].mx = max(t[ls].mx, t[rs].mx);
		return c;
	}
	#undef ls
	#undef rs
	#undef mid
} T;

void TEST() {
	cin>>n>>q;
	fill(a, a + n + 1, 0);
	for(int i = 1 ; i <= n + 1 ; i ++) Q[i].clear();
	for(int i = 1 ; i <= n ; i ++) cin>>a[i];
	for(int i = 1 ; i <= n + 1 ; i ++) z[i] = z[i - 1] + a[i]; 
	for(int i = 1 ; i <= n ; i ++) cin>>x[i];
	x[0] = -1e18, x[n + 1] = 1e18;
	T.bld(1, 1, n);
	for(int i = 1 ; i <= q ; i ++) {
		ans[i] = -1;
		ll b, y, r;
		cin>>b>>y>>r;
		int it = lower_bound(x, x + n + 2, y) - x;
		Q[it].push_back(QT(i, b, y, r));
	}
	for(int i = 1 ; i <= n ; i ++) T.upd(1, 1, n, i, i, a[i] - z[i - 1]);
	for(int i = 1 ; i <= n + 1 ; i ++) {
		for(auto j : Q[i]) {
			vector<VT> V;
			int id = j.id;
			ll vl = j.vl, ps = j.ps, tm = j.tm;
			if(x[i] - ps > tm || i == n + 1) {
				ans[id] = vl;
				continue;
			}
			tm -= x[i] - ps;
			int L = i - 1, R = i, now = i;
			for(int _ = 1 ; _ <= 65 ; _ ++) {
				if(_ >= 3) {
					if(LLL[_ - 2] == L && RRR[_ - 2] == R) break;
				}
				if(_ & 1) {
					if(R == n + 1) {
						ans[id] = z[R - 1] - z[L] + vl;
						break;
					}
					int LL = R, RR = n, FR = n + 1;
					while(LL <= RR) {
						int mid = (LL + RR) >> 1;
						if(T.qry(1, 1, n, i, mid) > vl) FR = mid, RR = mid - 1;
						else LL = mid + 1; 
					}
					if(x[FR] - x[now] > tm) {
						int it = upper_bound(x, x + n + 2, x[now] + tm) - x;
						R = max(R, it);
						ans[id] = z[R - 1] - z[L] + vl;
						break;
					}
					tm -= x[FR] - x[now];
					now = FR;
					if(FR != R) {
						T.upd(1, 1, n, 1, i - 1, -z[FR - 1] + z[R - 1]);
						V.push_back(VT(1, i - 1, -z[FR - 1] + z[R - 1])); 
						R = FR;
					}
				} else {
					if(L == 0) {
						ans[id] = z[R - 1] + vl;
						break;
					}
					int LL = 1, RR = L, FL = 0;
					while(LL <= RR) {
						int mid = (LL + RR) >> 1;
						if(T.qry(1, 1, n, mid, i - 1) > vl) FL = mid, LL = mid + 1;
						else RR = mid - 1; 
					}
					if(x[now] - x[FL] > tm) {
						int it = lower_bound(x, x + n + 2, x[now] - tm) - x - 1;
						L = min(L, it);
						ans[id] = z[R - 1] - z[L] + vl;
						break;
					}
					tm -= x[now] - x[FL];
					now = FL;
					if(FL != L) {
						T.upd(1, 1, n, i, n, -z[L] + z[FL]);
						V.push_back(VT(i, n, -z[L] + z[FL]));
						L = FL;
					}
				}
				LLL[_] = L, RRR[_] = R;
			}
			if(ans[id] == -1) ans[id] = z[R - 1] - z[L] + vl;
			for(auto k : V) T.upd(1, 1, n, k.l, k.r, -k.d);
		} 
		T.upd(1, 1, n, 1, i - 1, -a[i]);
		T.upd(1, 1, n, i + 1, n, a[i]);
	}
	for(int i = 1 ; i <= q ; i ++) cout<<ans[i]<<" \n"[i == q];
	return;
}
signed main() {
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#ifdef MSOD
	cin>>testid>>TC;
#endif
	for(; TCC <= TC ; TCC ++) TEST();
	return 0;
}
