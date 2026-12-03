#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define FO(i, a, b) for(int i = (a); i <= int(b); ++i)
#define RP(i, a, b) for(int i = (a); i >= int(b); --i)
LL read() {
	LL s=0, f=1; char ch; while(isspace(ch=getchar()));
	while(ch == '-' || isdigit(ch)) ch == '-' ? (f=-1) : (s=s*10+ch-'0'), ch=getchar();
	return s*f;
}
int readINT() {
	int s=0, f=1; char ch; while(isspace(ch=getchar()));
	while(ch == '-' || isdigit(ch)) ch == '-' ? (f=-1) : (s=s*10+ch-'0'), ch=getchar();
	return s*f;
}
int tmp[30];
void write(LL x) {
	int cnt = 0;
	while(x) {
		LL y = x/10; tmp[++cnt] = x-10*y;
		x=y;
	}
	RP(i, cnt, 1) putchar(tmp[i]+'0');
}
namespace {
	const int N = 5e5 + 10;
	struct SGT {
		struct ND {
			int ls, rs, num;
		}t[N<<7]; int tot;
		void reset() { tot = 0; }
		void crt(int pre, int &p) { t[p = ++tot] = t[pre]; }
		#define ls(p) t[p].ls
		#define rs(p) t[p].rs
		#define mid ((pl+pr)>>1)
		int get0(int p, int pl, int pr) {
			return (pr-pl+1) - t[p].num;
		}
		void up(int p) {
			t[p].num = t[ls(p)].num + t[rs(p)].num;
		}
		void upd(int pre, int &p, int pl, int pr, int x, int d) {
			crt(pre, p);
			if(pl == pr) {
				t[p].num += d; return;
			}
			if(x <= mid) upd(ls(pre), ls(p), pl, mid, x, d);
			else upd(rs(pre), rs(p), mid+1, pr, x, d);
			up(p);
		}
		int qry(int p, int pl, int pr, int L, int R) {
			if(!p) return 0;
			if(L <= pl && pr <= R) return t[p].num;
			int res = 0;
			if(L <= mid) res += qry(ls(p), pl, mid, L, R);
			if(R > mid) res += qry(rs(p), mid+1, pr, L, R);
			return res;
		}
		int find(int p, int pl, int pr, int x) {
			if(pl == pr) return pl;
			if(get0(ls(p), pl, mid) >= x) return find(ls(p), pl, mid, x);
			else return find(rs(p), mid+1, pr, x-get0(ls(p), pl, mid));
		}
		#undef mid
	}sgt;        //0 ~ n+1
	int Tid, T, n, q, a[N], b[N], id[N];
	int rt[N], A[N]; LL S[N];

	void work() {
		Tid=readINT(), T=readINT();
		while(T--) {
			n=readINT(), q=readINT();
			FO(i, 1, n) A[i] = a[i]=readINT();
			FO(i, 1, n) b[i]=readINT();
			
			sort(A+1, A+n+1);
			
			FO(i, 1, n) id[i] = i;
			sort(id+1, id+n+1, [](int x, int y) {
				return a[x] < a[y];
			});
			
			sgt.reset(); memset(rt, 0, sizeof(int)*(n+5));
			FO(i, 1, n) sgt.upd(rt[i-1], rt[i], 0, n+1, id[i], 1);

			
			FO(i, 1, n) S[i] = S[i-1] + a[i];
			while(q--) {
				LL val, tim; int pos;
				val=readINT(), pos=readINT(), tim=read();
				int R = lower_bound(b+1, b+n+1, pos)-b, L = R-1, dir = 1;
				while(tim > 0) {
					if((L >= 1 && val < a[L]) && (R <= n && val < a[R])) break;
					if(dir) {
						if(R > n) break;
						if(b[R] - pos > tim) break;
						tim -= b[R] - pos, pos = b[R];
						if(a[R] > val) {
							dir ^= 1; continue;
						}
						
						int idx = upper_bound(A+1, A+n+1, val)-A-1;
						int num = R+1 - sgt.qry(rt[idx], 0, n+1, 0, R);
						int p = sgt.find(rt[idx], 0, n+1, num+1)-1;
						
						int l = R, r = n;
						while(l < r) {
							int mid = (l+r+1)>>1;
							if(b[mid] - pos <= tim) l = mid;
							else r = mid-1;
						}
						
						p = min(p, l);
						val += S[p] - S[R-1], tim -= b[p] - pos, pos = b[p], R = p+1;
						
					} else {
						if(L < 1) break;
						if(pos - b[L] > tim) break;
						tim -= pos - b[L], pos = b[L];
						if(a[L] > val) {
							dir ^= 1; continue;
						}
						
						int idx = upper_bound(A+1, A+n+1, val)-A-1;
						int num = L+1 - sgt.qry(rt[idx], 0, n+1, 0, L);
						int p = sgt.find(rt[idx], 0, n+1, num)+1;
						
						int l = 1, r = L;
						while(l < r) {
							int mid = (l+r)>>1;
							if(pos - b[mid] <= tim) r = mid;
							else l = mid+1;
						}
						
						p = max(p, l);
						val += S[L] - S[p-1], tim -= pos - b[p], pos = b[p], L = p-1;
					}
				}
				write(val); putchar(q ? ' ' : '\n');
			}
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	work(); return 0;
}
