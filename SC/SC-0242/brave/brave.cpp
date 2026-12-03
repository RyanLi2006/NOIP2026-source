#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <algorithm>

#define int long long
#define file(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout);

using namespace std;

const int N = 6e5 + 5;

int C, T;
int n, Q;
int b, y, r;

constexpr int __get_p(int _x, int _N = N)
{
	return (_x % _N + _N) % _N;
}

struct queue
{
	int q[N];
	int ll = 0, rr = -1;
	
	void push(int _x)
	{
		q[__get_p(++ rr)] = _x;
	}
	
	int &front()
	{
		return q[__get_p(ll)];
	}
	
	void pop()
	{
		ll ++;
	}
};

struct BOSS
{
	int a, x;
	friend constexpr bool operator<(const BOSS &x, const BOSS &y)
	{
		return x.x < y.x;
	}
} e[N];

inline int dist(int p1, int p2)
{
	return e[p2].x - e[p1].x;
}

struct Query
{
	int b, p, r;
	friend inline bool operator<(const Query &x, const Query &y)
	{
		if (x.p != y.p) return x.p < y.p;
		else if(x.b != y.b) return x.b > y.b;
		else return x.r > y.r;
	}
	int ans, seq;
} q[N];

signed main()
{
	file(brave);
	scanf("%lld%lld", &C, &T);
	
	while (T --)
	{
		scanf("%lld%lld", &n, &Q);
		
		for (int i = 1; i <= n; ++ i)
			scanf("%lld", &e[i].a);
		for (int i = 1; i <= n; ++ i)
			scanf("%lld", &e[i].x);
			
		sort(e + 1, e + 1 + n);
		
		for (int i = 1; i <= Q; ++ i)
		{
			int b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			if (y > e[n].x)
			{
				q[i] = {0, 0, 0, b, i};
				continue;
			}
			int ll = 1, rr = n;
			while (ll < rr)
			{
				int mid = ll + rr >> 1;
				if (e[mid].x < y) ll = mid + 1;
				else rr = mid;
			}
			q[i] = {b, ll, r - (e[ll].x - y), r - (e[ll].x - y) >= 0 ? -1 : b, i};
		}
		sort(q + 1, q + 1 + Q);
		e[0] = {(int)1e18 + 1, -(int)1e9}, e[n + 1] = {(int)1e18 + 1, (int)1e9};
		
		int pos = -1, atk = -1, res = -1, r = -1, cur = -1;
		for (int i = 1; i <= Q; ++ i)
		{
			if (q[i].ans == -1)
			{
				atk = q[i].b, res = q[i].b, r = q[i].r + dist(q[i].p - 1, q[i].p);
				int ll = q[i].p, rr = q[i].p - 1;
				cur == rr;
				while (r > 0)
				{
					// rightish spread;
					while (rr <= n && dist(rr, rr + 1) <= r && e[rr + 1].a <= atk) atk += e[rr + 1].a, r -= dist(rr, rr + 1), rr ++;
					if (rr > n || dist(rr, rr + 1) > r) break;
					
					// swap
					if (ll >= 1 && dist(ll - 1, rr) <= r && e[ll - 1].a <= atk) atk += e[ll - 1].a, r -= dist(ll - 1, rr), ll --;
					else break;
					
					// leftish spread;
					while (ll >= 1 && dist(ll - 1, ll) <= r && e[ll - 1].a <= atk) atk += e[ll - 1].a, r -= dist(ll - 1, ll), ll --;
					if (ll < 1 || dist(ll - 1, ll) > r) break;
					
					// swap
					if (rr <= n && dist(ll, rr + 1) <= r && e[rr + 1].a <= atk) atk += e[rr + 1].a, r -= dist(ll, rr + 1), rr ++;
					else break;
				}
				q[i].ans = atk;	
			}
		}
		
		sort(q + 1, q + 1 + Q, [](const Query &x, const Query &y){
			return x.seq < y.seq;
		});
		
		for (int i = 1; i <= Q; ++ i)
			printf("%lld ", q[i].ans);
		puts("");
	}
	
	return 0;
}