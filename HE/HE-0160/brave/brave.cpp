#include <iostream>
#include <queue>
using namespace std;

const int N = 5e5 + 5;
int c, t;
int n, q;
int ak[N], ps[N];

int solve(int atk, int pos, int lmt) {
	queue<int> l;
	queue<int> r;
	
	int i = 1, j = n + 1;
	while (i < j) {
		int mid = (i + j) >> 1;
		if (ps[mid] > pos) j = mid;
		else i = mid + 1;
	}
	//cout << j << endl;
	if (j != n + 1) r.push(j);
	if (n > 1 && j > 1) l.push(j - 1);
	
	
	int now = atk, pp = pos, cnt = lmt;
	bool to = 1;
	while (!l.empty() || !r.empty()) {
		if (to && r.empty() || !to && l.empty()) return now;
		
		int L = -1, R = -1;
		int Ldis = -0x3f3f3f3f, Rdis = -0x3f3f3f3f;
		int La = 0x3f3f3f3f, Ra = 0x3f3f3f3f;
		if (!l.empty()) L = l.front(), Ldis = pp - ps[L], La = ak[L];
		if (!r.empty()) R = r.front(), Rdis = ps[R] - pp, Ra = ak[R];
		
		if (Ldis > cnt && Rdis > cnt) return now;
		if (La > now && Ra > atk) return now;
		
		if (to && !r.empty()) {
			if (Rdis > cnt) return now;
			
			if (Ra <= now) {
				now += ak[R];
				cnt -= ps[R] - pp;
				pp = ps[R];
				
				r.pop();
				if (R < n) r.push(R + 1);
			}
			else { 
				to = false;
				cnt -= ps[R] - pp;
				pp = ps[R];
			}
		}
		else if (!to && !l.empty()) {
			if (Ldis > cnt) return now;
			
			if (La <= now) {
				now += ak[L];
				cnt -= pp - ps[L];
				pp = ps[L];
				
				l.pop();
				if (L > 1) l.push(L - 1);
			}
			else {
				to = true;
				cnt -= pp - ps[L];
				pp = ps[L];
			}
		}
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("breve.out", "w", stdout);
	
	scanf("%lld%lld", &c, &t);
	while (t -- ) {
		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i ++ )
			scanf("%lld", &ak[i]);
		for (int i = 1; i <= n; i ++ )
			scanf("%lld", &ps[i]);
		
		while (q -- ) {
			int atk, pos, lmt;
			scanf("%lld%lld%lld", &atk, &pos, &lmt);
			
			int ans = solve(atk, pos, lmt);
			printf("%lld ", ans);
		}
		printf("\n");
	}
	
	return 0;
}
