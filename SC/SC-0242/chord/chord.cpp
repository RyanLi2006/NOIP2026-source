#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <algorithm>

#define file(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout);
#define int long long

using namespace std;

int c, t;
int pw[12] = {1, 10, 100, 1000, 10000, 100000, 1000000, 10000000, 100000000, 1000000000, 10000000000, 100000000000};


const int N = 5;
struct Lint 
{
	int a[N];
	int t = 7;
	
	void load(int x)
	{
		for (int i = 0; i < N; ++ i) 
			a[i] = 0;
		int cnt = 0;
		while (x)
		{
			int next = 0;
			for (int i = 0; i < t; ++ i)
				next += pw[i] * (x / pw[i] % 10);
			x /= pw[t];
			a[cnt ++] = next;
		}
	}
	
	void add(Lint x)
	{
		for (int i = 0; i < N; ++ i)
		{
			int r = a[i] + x.a[i];
			a[i] = r % pw[t];
			if (i + 1 < N) a[i + 1] += r / pw[t];
		}
	}
	
	void mul(Lint x)
	{
		Lint res, zero;
		res.load(0), zero.load(0);
		for (int i = 0; i < N - 1; ++ i)
		{
			for (int j = 0; j < N - 1; ++ j)
			{
				int r = a[i] * x.a[j];
				res.a[i + j] += r;
			}
		}
		res.add(zero);
		for (int i = 0; i < N; ++ i)
			a[i] = res.a[i];
	}
	
	void disp()
	{
		bool flag = 0;
		for (int i = N - 1; i >= 0; -- i)
		{
			for (int j = 6; j >= 0; -- j) 
			{
				if (a[i] / pw[j] % 10) flag = 1;
				if (flag) printf("%lld", a[i] / pw[j] % 10);
			}
		}
	}
	
	void disp(Lint &x)
	{
		for (int i = 0; i < N; ++ i) 
			x.a[i] = a[i];
	}
	
	bool operator<(Lint x)
	{
		int l1 = 0, l2 = 0;
		for (int i = 0; i < N; ++ i)
		{
			if (a[i]) l1 = i;
			if (x.a[i]) l2 = i;
		}
		if (l1 != l2) return l1 < l2;
		for (int i = 0; i < N; ++ i)
			if (a[i] != x.a[i]) return a[i] < x.a[i];
		return 0;
	}
};

int gcd(int a, int b)
{
	return a ? gcd(b % a, a) : b;
}

int lcm(int a, int b)
{
	return a / gcd(a, b) * b;
}

signed main()
{
	file(chord);
	scanf("%lld%lld", &c, &t);
	while (t --)
	{
		int a, b, oa, ob;
		scanf("%lld%lld", &oa, &ob);
		if (oa < ob) swap(oa, ob);
		
		if (oa == ob) 
		{
			printf("%lld\n", oa);
			continue;
		}
		
		a = oa, b = ob;
		int diff;
		Lint res1, res2;
		
		int delta = 0, g = 1;
		while (true)
		{
			diff = a - b;
			if (gcd(a, b) == b || diff == 0)
			{
				Lint ans, gg;
				ans.load(a), gg.load(g);
				ans.mul(gg);
				ans.disp(res1);
				break;
			}
			if (diff == 1)
			{
				Lint ans, gg;
				ans.load(a), gg.load(g);
				ans.mul(gg);
				gg.load(b);
				ans.mul(gg);
				ans.disp(res1);
				break;
			}
			
			delta = diff - a % diff;
			a += delta, b += delta;
			
			int t = gcd(a, b);
			g *= t;
			a /= t, b /= t;
			
//			printf("g:%lld a:%lld b:%lld\n", g, a, b);
		}
		
		int bg = 1;
		while (oa % 10 == ob % 10)
		{
			delta = (10 - oa % 10) % 10;
			oa += delta, ob += delta;
			while (oa % 10 == 0 && ob % 10 == 0)
				oa /= 10, ob /= 10, bg *= 10;
			g = 1;
			a = oa, b = ob;
			while (true)
			{
				diff = a - b;
				if (gcd(a, b) == b || diff == 0)
				{
					Lint ans, gg;
					ans.load(a), gg.load(g);
					ans.mul(gg);
					ans.disp(res2);
					break;
				}
				if (diff == 1)
				{
					Lint ans, gg;
					ans.load(a), gg.load(g);
					ans.mul(gg);
					gg.load(b);
					ans.mul(gg);
					ans.disp(res2);
					break;
				}
				
				delta = diff - a % diff;
				a += delta, b += delta;
				
				int t = gcd(a, b);
				g *= t;
				a /= t, b /= t;
				
	//			printf("g:%lld a:%lld b:%lld\n", g, a, b);
			}
			
			Lint bgg;
			bgg.load(bg);
			res2.mul(bgg);
			
			if (res2 < res1)
				res2.disp(res1);
		}
		
		res1.disp();
		puts("");
		
	}

	return 0;
}

// I love you jpjpjpjp