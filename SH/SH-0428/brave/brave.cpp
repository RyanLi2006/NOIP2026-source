#include <bits/stdc++.h>
#include <algorithm>

using namespace std;
using ll = long long;

void FileIO(const char * inpf, const char * outf) {
	freopen(inpf, "r", stdin);
	freopen(outf, "w", stdout);
}

constexpr int MAXN = 500010;

int testid = 0, testcases = 0;
int n, q;
ll a[MAXN], s[MAXN], x[MAXN];
int lo2[MAXN];

struct STTable {
	ll st[21][500010];
	template<typename Fun>
	void build(int n, Fun getval) {
		for (int i=1;i<=n;i++) st[0][i] = getval(i);
		for (int k=1;k<=20;k++) for (int i=1;i<=n;i++) st[k][i] = max(st[k-1][i], st[k-1][i + (1<<(k-1))]);
	}
	ll query(ll l, ll r) {
		if (l>r) return 1ll<<60;
		return max(st[lo2[r-l+1]][l], st[lo2[r-l+1]][r - (1<<lo2[r-l+1]) + 1]);
	}
	int binary_search1(int llll, ll val) {
		int l = llll-1, r = n+1;
		while (l + 1 < r) {
			int mid = (l + r) >> 1;
			if (query(llll, mid) > val) r = mid;
			else l = mid;
		}
		return r;
	}
	int binary_search2(int rrrr, int val) {
		int l = 0, r = rrrr + 1;
		while (l + 1 < r) {
			int mid = (l + r) >> 1;
			if (query(mid, rrrr) > val) l = mid;
			else r = mid;
		}
		return l;
	}
} seg1, seg2;

ll work(ll sl, ll sp, ll tt) {
	ll nowl = sp, nowr = sp, nowt = 0;
	// cout<<nowl<<" "<<nowr<<"\n";
	while (1) {
		bool r_succ = false, l_succ = false;
		
		{
			// first >
			int lid = upper_bound(x+1, x+n+1, nowr) - x;
			
			if (lid <= n) {
				// first R to make it impossible - 1
				int valu_rid = seg1.binary_search1(lid, sl-s[lid-1]) - 1;
				// last <= 
				int time_rid = upper_bound(x+1, x+n+1, nowr + (tt - nowt)) - x - 1;
				// cout<<valu_rid<<","<<time_rid<<endl;
				int rid = min(valu_rid, time_rid);
				
				if (x[rid] > nowr) {
					nowr = x[rid];
					nowt += (x[rid] - nowr);
					r_succ = true;
					sl += s[rid] - s[lid-1];
					
					if (rid == n) nowt = tt; // 到n都打成了 一直走下去
				}
				if (time_rid <= valu_rid) {
					// 因为时间没有打成
					nowt = tt;
				}
			} else nowt = tt; // 一直走下去 
		}
		
		if (nowt >= tt) break; // 已经没有时间了 
		
		{
			// last <
			int rid = lower_bound(x+1, x+n+1, nowl) - x - 1;
			
			if (rid >= 1) {
				// last L to make it impossible + 1
				int valu_lid = seg2.binary_search2(rid, sl+s[rid]) + 1;
				// first >=
				int time_lid = lower_bound(x+1, x+n+1, nowl - (tt - nowt)) - x;
				int lid = max(valu_lid, time_lid);
				
				if (x[lid] < nowl) {
					nowl = x[lid];
					nowt += (nowl - x[lid]);
					l_succ = true;
					sl += s[rid] - s[lid-1];
					
					if (lid == 1) nowt = tt; 
				}
				if (time_lid >= valu_lid) {
					// 因为时间没有打成
					nowt = tt;
				}
			} else nowt = tt; // 一直走下去
		}
		// cout<<nowl<<" "<<nowr<<"\n";
		
		
		if (!l_succ && !r_succ) break;
		if (nowt >= tt) break;
	}
	// cout<<"--------\n"; 
	return sl;
}

void solve() {
	cin>>n>>q;
	for (int i=1;i<=n;i++) {
		cin>>a[i];
		s[i] = s[i-1] + a[i];
	}
	seg1.build(n, [](int i){ return a[i] - s[i-1]; });
	seg2.build(n, [](int i){ return a[i] + s[i];   });
	// for (int i=1;i<=n;i++) cout<<seg1.st[0][i]<<" \n"[i==n];
	for (int i=1;i<=n;i++) {
		cin>>x[i];
	}
	for (int i=1;i<=q;i++) {
		ll startlevel = 0, startpos = 0, tottim = 0;
		cin>>startlevel>>startpos>>tottim;
		cout<<work(startlevel, startpos, tottim)<<" \n"[i==q];
	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	FileIO("brave.in", "brave.out");
	
	for (int i=1,cnt=0;i<=500000;i*=2,cnt++) lo2[i] = cnt;
	for (int i=1;i<=500000;i++) if (!lo2[i]) lo2[i] = lo2[i-1];
	
	cin>>testid>>testcases;
	while (testcases--) solve();
}
