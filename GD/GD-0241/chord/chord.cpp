#include <bits/stdc++.h>
//#include <cassert>

#define PROBLEM "chord"
//#define LOCAL
//
//#ifdef LOCAL
//#define logf(...) ((void) ::fprintf(stderr, __VA_ARGS__))
//#else
//#define logf(...) (void())
//#endif

typedef int i32;
typedef long long i64;
typedef __int128_t i128;

i32 constexpr MaxA = 1e9 + 10, MaxP = 1e5;
i64 constexpr Inf = std::numeric_limits<i64>::max();

i64 gcd(i64 a, i64 b) {
	if(b == 0)
		return a;
	else
		return gcd(b, a % b);
}

i64 dfs(i32 A, i64 cur, i64 rem, std::vector<std::pair<i32, i32>> const &fac, i32 i) {
	if(i >= fac.size())
		return cur < A? Inf: cur;
	if(cur * rem < A)
		return Inf;
	
	i64 res = Inf;
	i32 const f = fac[i].first, c = fac[i].second;
	for(i32 x = 1; x <= c; ++x) rem /= f;
	for(i32 x = 0; x <= c; ++x, cur *= f)
		res = std::min(res, dfs(A, cur, rem, fac, i + 1));
	return res;
}

int main() {
//#ifndef LOCAL11
	freopen(PROBLEM ".in", "r", stdin);
	freopen(PROBLEM ".out", "w", stdout);
//#endif

	// Ô¤ËãÖÊÊý
	std::vector<bool> isp(MaxP, true);
	std::vector<i32> prime;
	for(i32 i = 2; i < MaxP; ++i)
		if(isp[i]) {
			prime.push_back(i);
			for(i32 j = i << 1; j < MaxP; j += i)
				isp[j] = false;
		}

	i32 C, T;
	scanf("%d %d", &C, &T);
	
	while(T--) {
		i32 A, B;
		scanf("%d %d", &A, &B);
		
		if(A > B)
			std::swap(A, B);
		
		if(B % A == 0) {
			printf("%d\n", B);
			continue;
		}
		else if(abs(A - B) == 1) {
			printf("%lld\n", (i64) A * B);
			continue;
		}
		
		i32 const diff = B - A;
//		logf("Task: A= %d, B= %d, diff= %d; ", A, B, diff);
		
		i64 tgt;
		if(diff <= A)
			tgt = (i64) diff * ((A + diff - 1) / diff);
		else {
//			logf("Method 2; ");
			
			i32 dif = diff;
			std::vector<std::pair<i32, i32>> fac;
			for(i32 const p: prime) {
				if(p > dif)
					break;
					
				i32 cnt = 0;
				while(dif % p == 0)
					++cnt, dif /= p;  
				if(cnt)
					fac.emplace_back(p, cnt);
				if(dif == 1)
					break;
			}
			if(dif > 1)
				fac.emplace_back(dif, 1);
//			logf("P1: dif= %d, factor(s)= %zu; ", dif, fac.size());
			
			tgt = dfs(A, 1, diff, fac, 0);
		}
		
//		logf("Eventual: tgt= %lld; ", tgt);
//		assert(tgt >= A);
		
		i64 const neoA = tgt, neoB = B + (tgt - A);
//		logf("got neoA= %lld, neoB= %lld.\n", neoA, neoB);
		printf("%lld\n", (i64)( (i128) neoA * neoB / gcd(neoA, neoB) ));
	}
}
