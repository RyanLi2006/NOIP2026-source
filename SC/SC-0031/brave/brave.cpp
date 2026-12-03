#include <cstdio>
#include <algorithm>
namespace FastIn
{
	const int S = 4e6 + 7;
	char *p1, *p2, buf[S];
	#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, S, stdin), p1 == p2) ? EOF : *p1++)
	template <typename _T>
	inline void read(_T &x)
	{
		x = 0;
		char c = gc();
		bool isneg = false;
		for (; c < '0' || c > '9'; c = gc())
			isneg |= c == '-';
		for (; c >= '0' && c <= '9'; c = gc())
			x = (x << 3) + (x << 1) + (c & 15);
		isneg && (x = -x);
	}
	#undef gc
}
using FastIn::read;
const int MAXN = 5e5 + 7;
int sid, Te, n, m, a[MAXN], p[MAXN];
long long s[MAXN], seq[MAXN], revseq[MAXN];
struct SgT
{
	long long tr[MAXN << 2];
	#define ls rt << 1
	#define rs (rt << 1) | 1
	#define lson l, mid, rt << 1
	#define rson mid + 1, r, (rt << 1) | 1
	void build(const long long *aseq, const int l, const int r, const int rt)
	{
		if (l == r)
			return (void)(tr[rt] = aseq[l]);
		int mid = (l + r) >> 1;
		build(aseq, lson), build(aseq, rson), tr[rt] = std::max(tr[ls], tr[rs]);
	}
	int searchnext(const int pos, const long long val, const int l, const int r, const int rt)
	{
		if (r < pos || tr[rt] <= val)
			return -1;
		if (l == r)
			return l;
		int mid = (l + r) >> 1;
		if (tr[ls] > val)
		{
			int res = searchnext(pos, val, lson);
			if (~res)
				return res;
		}
		return searchnext(pos, val, rson);
	}
	int searchprev(const int pos, const long long val, const int l, const int r, const int rt)
	{
		if (l > pos || tr[rt] <= val)
			return -1;
		if (l == r)
			return l;
		int mid = (l + r) >> 1;
		if (tr[rs] > val)
		{
			int res = searchprev(pos, val, rson);
			if (~res)
				return res;
		}
		return searchprev(pos, val, lson);
	}
} T[2];
inline void solve()
{
	read(n), read(m)/*, Te == 1 && fprintf(stderr, "%d %d\n", n, m)*/;
	for (int i = 1; i <= n; ++i)
		read(a[i]), s[i] = s[i - 1] + a[i]/*, Te == 1 && fprintf(stderr, "%d ", a[i])*/,
		seq[i] = a[i] - s[i - 1], revseq[i] = a[i] + s[i];
//	Te == 1 && fprintf(stderr, "\n");
	for (int i = 1; i <= n; ++i)
		read(p[i])/*, Te == 1 && fprintf(stderr, "%d ", p[i])*/;
	T[0].build(seq, 1, n, 1), T[1].build(revseq, 1, n, 1);
//	Te == 1 && fprintf(stderr, "\n");
	for (int tt = 1; tt <= m; ++tt)
	{
		int sp; long long b, t;
		read(b), read(sp), read(t);
//		Te == 1 && fprintf(stderr, "%lld %d %lld\n", b, sp, t);
		int stt = std::upper_bound(p + 1, p + n + 1, sp) - p;
		int lastlp = stt, lastrp = stt - 1;
		while (true)
		{
			int rp = T[0].searchnext(lastrp + 1, b - s[lastrp], 1, n, 1);
			if (rp == -1)
			{
				if (p[n] - sp > t)
				{
					int truerp = std::upper_bound(p + 1, p + n + 1, sp + t) - p - 1;
					if (truerp >= lastrp)
						b += s[truerp] - s[lastrp];
				}
				else
					b += s[n] - s[lastrp];
				break;
			}
			if (p[rp] - sp > t)
			{
				int truerp = std::upper_bound(p + 1, p + n + 1, sp + t) - p - 1;
				if (truerp >= lastrp)
					b += s[truerp] - s[lastrp];
				break;
			}
			b += s[rp - 1] - s[lastrp], t -= p[rp] - sp;
			if (p[rp] - sp >= t)
				break;
			t -= p[rp] - sp;
			int lp = T[1].searchprev(lastlp - 1, b + s[lastlp - 1], 1, n, 1);
			if (lp == -1)
			{
				if (sp - p[1] > t)
				{
					int truelp = std::lower_bound(p + 1, p + n + 1, sp - t) - p;
					if (lastlp >= truelp)
						b += s[lastlp - 1] - s[truelp - 1];
				}
				else
					b += s[lastlp - 1];
				break;
			}
			if (sp - p[lp] > t)
			{
				int truelp = std::lower_bound(p + 1, p + n + 1, sp - t) - p;
				if (lastlp >= truelp)
					b += s[lastlp - 1] - s[truelp - 1];
				break;
			}
			b += s[lastlp - 1] - s[lp], t -= sp - p[lp];
			if (sp - p[lp] >= t)
				break;
			t -= sp - p[lp];
			if (lastlp - 1 == lp && lastrp + 1 == rp)
				break;
			lastlp = lp + 1, lastrp = rp - 1;
		}
		printf("%lld ", b);
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (read(sid), read(Te); Te; --Te)
		solve();
	fclose(stdin), fclose(stdout);
	return 0;
}