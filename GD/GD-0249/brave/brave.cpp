#include <bits/stdc++.h>
#define ys puts("Yes")
#define enl putchar('\n')
#define fst first
#define snd second
#define len(l, r) ((r)-(l)+1)
using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int, int>;
using namespace std;
const int MAX=5e5+10, MAXM=5e3+10, MOD=1e9+7;
const ll INF=1e18;
int cid, tc=1;
int n, Q;
ll a[MAX], X[MAX], sum[MAX], mx;
struct Qst{
	ll pos, val, tm;
}qst[MAX];
void nq() {
	for (int i=1;i<=Q;i++) {
		int pos=lower_bound(X+1, X+n+1, qst[i].pos)-X;
		int l=pos-1, r=pos;
		int fail=0;
		RIGHT:while (r<=n) {
			qst[i].tm-=X[r]-qst[i].pos;
			if (qst[i].tm<0) goto END;
			qst[i].pos=X[r];
			if (qst[i].val>=a[r]) {
				qst[i].val+=a[r++];
				fail=0;
				if (qst[i].val>=mx) {
					r--;
					int tpos=upper_bound(X+r+1, X+n+1, qst[i].pos+qst[i].tm)-X-1;
					qst[i].val+=sum[tpos]-sum[r];
					goto END;
				}
			}
			else {
				if (++fail>2) goto END;
				goto LEFT;
			}
		}
		goto END;
		LEFT:while (l) {
			qst[i].tm-=qst[i].pos-X[l];
			if (qst[i].tm<0) goto END;
			qst[i].pos=X[l];
			if (qst[i].val>=a[l]) {
				qst[i].val+=a[l--];
				fail=0;
				if (qst[i].val>=mx) {
					int tpos=lower_bound(X+1, X+l+2, qst[i].pos-qst[i].tm)-X-1;
					qst[i].val+=sum[l]-sum[tpos];
					goto END;
				}
			}
			else {
				if (++fail>2) goto END;
				goto RIGHT;
			}
		}
		END:printf("%lld", qst[i].val);
		if (i<Q) putchar(' ');
	}
	enl;
}
ll lsum[MAX];
void lsame() {
	for (int i=1;i<=n;i++) lsum[i]=max(lsum[i-1], a[i]-sum[i-1]);
	for (int i=1;i<=Q;i++) {
		printf("%lld", sum[min(upper_bound(lsum+1, lsum+n+1, qst[i].val)-lsum-1, upper_bound(X+1, X+n+1, qst[i].pos+qst[i].tm)-X-1)]+qst[i].val);
		if (i<Q) putchar(' ');
	}
	enl;
}
void INIT() {
}
void EXE() {
	for (int i=1;i<=n;i++) {
		scanf("%lld", &a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for (int i=1;i<=n;i++) scanf("%lld", &X[i]);
	for (int i=1;i<=Q;i++) scanf("%lld %lld %lld", &qst[i].val, &qst[i].pos, &qst[i].tm);
	mx=*max_element(a+1, a+n+1);
	if (15<=cid&&cid<=17) lsame();
	else nq();
}
void CLEAR() {
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d %d", &cid, &tc);
	while (tc--) {
		scanf("%d %d", &n, &Q);
		INIT();
		EXE();
		CLEAR();
	}
	return 0;
}