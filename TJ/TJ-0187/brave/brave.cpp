#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<map>
const int MAXN = 500010;
int c, T;
int n, q;
long long a[MAXN], x[MAXN];
bool fail[MAXN];
long long s[MAXN];
long long mx[MAXN];
bool check(const int &limit, const long long &b, const long long &y, const long long &r)
{
	if(!limit) return true;
	return b >= mx[limit] && x[limit] - y <= r;
}
std::map<int, bool> mp;
int main()
{
//	system("fc /w brave.out brave6.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; ++ i) scanf("%lld", &a[i]);
		for(int i = 1; i <= n; ++ i) scanf("%lld", &x[i]);
		if(c <= 9 || (13 <= c <= 14))
		{
			for(int _ = 1; _ <= q; ++ _)
			{
				long long b, y;
				long long r;
				scanf("%lld%lld%lld", &b, &y, &r);
				long long pos = std::lower_bound(x + 1, x + n + 1, y) - x, dir = 1;
				long long L = pos, R = pos - 1;
				for(int i = 1; i <= n; ++ i) fail[i] = false;
				mp.clear();
				while(true)
				{
					if(pos < 1 || pos > n) break;
					if(dir == 1)
					{
						long long diff = x[pos] - y;
						if(diff > r) break;
						else
						{
							r -= diff, y = x[pos];
							if(b >= a[pos]) b += a[pos ++], R ++;
							else
							{
								if(fail[pos]) break;
								fail[pos] = true, dir = 0, pos = L - 1;
							}
						}
					}
					else if(dir == 0)
					{
						long long diff = y - x[pos];
						if(diff > r) break;
						else
						{
							r -= diff, y = x[pos];
							if(b >= a[pos]) b += a[pos --], L --;
							else
							{
								if(fail[pos]) break;
								fail[pos] = true, dir = 1, pos = R + 1;
							}
						}
					}
				}
				printf("%lld%c", b, " \n"[_ == q]);
			}
		}
		else if(10 <= c && c <= 12)
		{
			for(int i = 1; i <= n; ++ i) s[i] = s[i - 1] + a[i];
			for(int _ = 1; _ <= q; ++ _)
			{
				long long b, y;
				long long r;
				scanf("%lld%lld%lld", &b, &y, &r);
				long long pos = std::lower_bound(x + 1, x + n + 1, y) - x, dir = 1;
				long long L = pos, R = pos - 1;
				mp.clear();
				while(true)
				{
					if(pos < 1 || pos > n) break;
					if(b >= 30)
					{
						if(dir == 0)
						{
							if(y - x[pos] > r) break;
							int LL = 1, RR = pos, ans = 0;
							while(LL <= RR)
							{
								int mid = LL + RR >> 1;
								if(y - x[mid] <= r) ans = mid, RR = mid - 1;
								else LL = mid + 1;
							}
							b += s[pos] - s[ans - 1];
						}
						if(dir == 1)
						{
							if(x[pos] - y > r) break;
							int LL = pos, RR = n, ans = 0;
							while(LL <= RR)
							{
								int mid = LL + RR >> 1;
								if(x[mid] - y <= r) ans = mid, LL = mid + 1;
								else RR = mid - 1;
							}
							b += s[ans] - s[pos - 1];
						}
						break;
					}
					if(dir == 1)
					{
						long long diff = x[pos] - y;
						if(diff > r) break;
						else
						{
							r -= diff, y = x[pos];
							if(b >= a[pos]) b += a[pos ++], R ++;
							else
							{
								if(mp.count(pos)) break;
								mp[pos] = true, dir = 0, pos = L - 1;
							}
						}
					}
					else if(dir == 0)
					{
						long long diff = y - x[pos];
						if(diff > r) break;
						else
						{
							r -= diff, y = x[pos];
							if(b >= a[pos]) b += a[pos --], L --;
							else
							{
								if(mp.count(pos)) break;
								mp[pos] = true, dir = 1, pos = R + 1;
							}
						}
					}
				}
				printf("%lld%c", b, " \n"[_ == q]);
			}
		}
		else if(15 <= c && c <= 17)
		{
			for(int i = 1; i <= n; ++ i) s[i] = s[i - 1] + a[i];
			mx[0] = -0x3f3f3f3f3f3f3f3f;
			for(int i = 1; i <= n; ++ i) mx[i] = std::max(mx[i - 1], a[i] - s[i - 1]);
			for(int _ = 1; _ <= q; ++ _)
			{
				long long b, y;
				long long r;
				scanf("%lld%lld%lld", &b, &y, &r);
				int ll = 0, rr = n, ans = -1;
				while(ll <= rr)
				{
					int mid = (ll + rr) >> 1;
//					printf("%d %d %d\n", ll, rr, mid);
					if(check(mid, b, y, r)) ans = mid, ll = mid + 1;
					else rr = mid - 1;
				}
				printf("%lld%c", b + s[ans], " \n"[_ == q]);
			}
		}
	}
	return 0;
}
