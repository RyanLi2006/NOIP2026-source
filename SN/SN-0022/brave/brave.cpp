#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e5 + 7;
int n, a[N], pos[N];
long long sl[N], sr[N];
vector<int> spl[N], spr[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int T; cin >>T >>T;
	while(T--) {
		int t; cin >>n >>t;
		for(int i = 1; i <= n; ++i) cin >>a[i];
		for(int i = 1; i <= n; ++i) cin >>pos[i];
		pos[0] = pos[1], pos[n + 1] = pos[n];
		sl[0] = 0;
		for(int i = 1; i <= n; ++i) sl[i] = sl[i - 1] + a[i];
		sr[n + 1] = 0;
		for(int i = n; i >= 1; --i) sr[i] = sr[i + 1] + a[i];
		for(int i = 0; i <= n + 1; ++i) spl[i].clear(), spr[i].clear();
		spl[0].push_back(0);
		for(int i = 1; i <= n; ++i) {
			spl[i] = spl[i - 1];
			long long sum = 2 * a[i]; 
			while(spl[i].back() && sum >= a[spl[i].back()]) {
				const int p = spl[i].back(); spl[i].pop_back();
				sum += sl[p] - sl[spl[i].back()];
			}
			spl[i].push_back(i);
		}
		spr[n + 1].push_back(n + 1);
		for(int i = n; i >= 1; --i) {
			spr[i] = spr[i + 1];
			long long sum = 2 * a[i];
			while(spr[i].back() <= n && sum >= a[spr[i].back()]) {
				const int p = spr[i].back(); spr[i].pop_back();
				sum += sr[p] - sr[spr[i].back()];
			}
			spr[i].push_back(i);
		}
		while(t--) {
			long long sum, len; int now; cin >>sum >>now >>len;
			const int id = upper_bound(pos + 1, pos + n + 1, now) - pos;
			vector<int> ql = spl[id - 1], qr = spr[id];
			bool fl = true, fr = true;
			while(fl || fr) {
				fr = false;
				while(true) {
					if(qr.back() > n) goto label;
					if(len < pos[qr.back()] - now) goto label;
					len -= pos[qr.back()] - now, now = pos[qr.back()];
					if(sum < a[qr.back()]) break;
					fr = true;
					const int p = qr.back(); qr.pop_back();
					if(len < pos[qr.back()] - now) {
						const int q = upper_bound(pos + 1, pos + n + 1, now + len) - pos;
						sum += sr[p] - sr[q];
						goto label;
					}
					len -= pos[qr.back()] - now, now = pos[qr.back()];
					sum += sr[p] - sr[qr.back()];
				}
				fl = false;
				while(true) {
					if(!ql.back()) goto label;
					if(len < now - pos[ql.back()]) goto label;
					len -= now - pos[ql.back()], now = pos[ql.back()];
					if(sum < a[ql.back()]) break;
					fl = true;
					const int p = ql.back(); ql.pop_back();
					if(len < now - pos[ql.back()]) {
						const int q = lower_bound(pos + 1, pos + n + 1, now - len) - 1 - pos;
						sum += sl[p] - sl[q];
						goto label;
					}
					len -= now - pos[ql.back()], now = pos[ql.back()];
					sum += sl[p] - sl[ql.back()];
				}
			}
			label: cout <<sum <<" \n"[!t];
		}
	}
	return 0;
}
