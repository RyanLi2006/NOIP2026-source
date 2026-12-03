#include <cstdio>
#include <vector>
#include <unordered_set>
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
const int mod = 1e9 + 7;
inline int M(const int x) { return x >= mod ? x - mod : x; }
int sid, T, n, P, a[5007];
namespace task2
{
	int cnt[676767];
	unsigned long long pw[676767];
	std::unordered_set<unsigned long long> vis;
	void DFS(const std::vector<int> &seq)
	{
		int sum = 0;
		unsigned long long hsh = 0;
//		fprintf(stderr, "Check:");
//		for (int i = 0; i < n; ++i)
//			fprintf(stderr, " %d", seq[i]);
//		fprintf(stderr, "\n");
		for (int i = 0; i < n; ++i)
			sum += seq[i], hsh = hsh * 5007 + seq[i];
		if (vis.count(hsh))
			return;
		vis.insert(hsh), ++cnt[sum];
//		fprintf(stderr, "Arrivable:");
//		for (int i = 0; i < n; ++i)
//			fprintf(stderr, " %d", seq[i]);
//		fprintf(stderr, "\n");
		std::vector<int> newseq = seq;
		int newhsh = hsh;
		for (int l = 1; l <= n; ++l)
			for (int r = l; r <= n; ++r)
			{
				for (int k = l; k <= r; ++k)
				{
					for (int i = l; i <= r; ++i)
						newseq[i - 1] = k;
					DFS(newseq);
				}
				newseq = seq;
			}
	}
	inline void solve()
	{
		vis.clear(), vis.reserve(20000007);
		std::vector<int> aseq;
		pw[0] = 1;
		for (int i = 1; i <= n; ++i)
			pw[i] = pw[i - 1] * 5007;
		for (int i = 1; i <= n; ++i)
			aseq.push_back(a[i]);
		for (int i = 0; i <= n * n; ++i)
			cnt[i] = 0;
		DFS(aseq); int ans = 0, pwP = 1;
		for (int i = 0; i <= n * n; ++i)
			ans = (ans + (long long)(cnt[i]) * pwP) % mod,
			pwP = (long long)(pwP) * P % mod;
		printf("%d\n", ans);
	}
}
inline void solve()
{
	read(n), read(P);
	for (int i = 1; i <= n; ++i)
		read(a[i]);
	task2::solve();
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	for (read(sid), read(T); T; --T)
		solve();
	fclose(stdin), fclose(stdout);
	return 0;
}