/*
正向：从 第 p 只开始打。打到第 q 只。
爆炸：sa[q - 1] - sa[p - 1] + b < a[q].
q 为 第一个满足 b - sa[p - 1] < a[q] - sa[q - 1] 的位置。
这不是昼寝吗。恭喜。
反向：从 第 p 只开始打。打到第 q 只。
爆炸：b + sa[p] - sa[q] < a[q]。
q 为 最后一个满足 sa[p] + b < sa[q] + a[q] 的位置。 
我会 st 表！ 

每次算能走到的最远的地方。若走不到退出，走到了转向。
暴力转向总次数 O(log v)，因为若某次打不过下次打过了攻击力一定>=上次打时 * 2。 
同时记录上次走到哪。没动过就退出。 
？？6e5两个log真的假的。上次写这玩意还是昼寝。算了我相信他常熟小。


update: 10 1.38s。你他吗t2卡常几个意思。
万一瓶颈在读入呢。我试试。 
cao，不卡了。这12分送你了行不行。 10:22. 

update update: made, 1e6 输入爽飞你。真的得写快读。 
update update update: made，快读没cin 快。这他妈为啥。 
cin 0.44s。read 1.00s。？？？？？？ 

真不想管了。 

memory：2.13 - 1.99 = 0.14 GB. 
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500002], sa[500002], x[500002], st[2][21][500002];
int cc, T, n, m;
ll get(int l, int r, int op) {
	int k = __lg(r - l + 1);
	return max(st[op][k][l], st[op][k][r - (1 << k) + 1]);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	cin >> cc >> T;
	while (T -- ) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++ ) cin >> a[i], sa[i] = sa[i - 1] + a[i];
		for (int i = 1; i <= n; i ++ ) cin >> x[i];
		for (int i = 1; i <= n; i ++ ) st[0][0][i] = a[i] - sa[i - 1];
		for (int k = 1; (1 << k) <= n; k ++ ) for (int i = 1; i + (1 << k) - 1 <= n; i ++ ) 
			st[0][k][i] = max(st[0][k - 1][i], st[0][k - 1][i + (1 << k - 1)]); 
			
		for (int i = 1; i <= n; i ++ ) st[1][0][i] = a[i] + sa[i];
		for (int k = 1; (1 << k) <= n; k ++ ) for (int i = 1; i + (1 << k) - 1 <= n; i ++ ) 
			st[1][k][i] = max(st[1][k - 1][i], st[1][k - 1][i + (1 << k - 1)]); 
			
		for (ll b, y, r, op, qr, ql, p; m --; ) {
			// 0 ->; 1 <-; qr, ql 都是 打不过的; 每次扩展 qr 走到 ql 或者扩展 ql 走到 qr。 
			cin >> b >> y >> r; 
			if (x[n] < y) { cout << b << " \n"[!m]; continue; }
			p = lower_bound(x + 1, x + n + 1, y) - x;
			qr = p, ql = p - 1; r -= x[p] - y; op = 0;
			for (int cnt = 1; r >= 0; cnt ++ ) {
				if (!op) {
					int L = qr, R = n, res = n + 1;
					while (L <= R) {
						int mid = L + R >> 1;
						if (get(L, mid, 0) > b - sa[qr - 1]) res = mid, R = mid - 1;
						else L = mid + 1;
					}
					if (x[min(res, n)] - x[qr] > r) { b += sa[upper_bound(x + 1, x + n + 1, x[qr] + r) - x - 1] - sa[qr - 1]; break; }
					if (res == n + 1) { b += sa[n] - sa[qr - 1]; break; }
					if (res == qr && cnt > 2) break;
					b += sa[res - 1] - sa[qr - 1]; r -= x[res] - x[qr]; qr = res;
					if (x[qr] - x[ql] > r) break;
					r -= x[qr] - x[ql]; op = 1;
				}
				else {
					int L = 1, R = ql, res = 0;
					while (L <= R) {
						int mid = L + R >> 1;
						if (get(mid, R, 1) > b + sa[ql]) res = mid, L = mid + 1;
						else R = mid - 1;
					}
					if (x[ql] - x[max(res, 1)] > r) { b += max(0ll, sa[ql] - sa[lower_bound(x + 1, x + n + 1, x[ql] - r) - x - 1]); break; }
					if (!res) { b += sa[ql]; break; }
					if (res == ql && cnt > 2) break; 
					b += sa[ql] - sa[res]; r -= x[ql] - x[res]; ql = res;
					if (x[qr] - x[ql] > r) break;
					r -= x[qr] - x[ql]; op = 0;
				}
			}
			cout << b << " \n"[!m];
		}
	}
}
