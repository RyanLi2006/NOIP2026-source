#include <bits/stdc++.h>
//#include <cassert>

#define PROBLEM "brave"
//#define LOCAL

//#ifdef LOCAL
//#define logf(...) ((void) ::fprintf(stderr, __VA_ARGS__))
//#else
//#define logf(...) (void())
//#endif

typedef int i32;
typedef long long i64;
typedef __int128_t i128;

i32 constexpr MaxN = 5e5 + 10;

i32 X[MaxN], A[MaxN], pre[MaxN], suf[MaxN];

int main() {
//#ifndef LOCAL
	freopen(PROBLEM ".in", "r", stdin);
	freopen(PROBLEM ".out", "w", stdout);
//#endif

	i32 C, T;
	scanf("%d %d", &C, &T);
	
	while(T--) {
		i32 N, Q;
		scanf("%d %d", &N, &Q);
		
//		logf("Task. N= %d, Q= %d.\n", N, Q);
		
		for(i32 i = 1; i <= N; ++i)
			scanf("%d", A + i);
		for(i32 i = 1; i <= N; ++i)
			scanf("%d", X + i);
		
		pre[1] = A[1];
		for(i32 i = 2; i <= N; ++i)
			pre[i] = pre[i - 1] + A[i];
		for(i32 i = N - 1; i >= 1; --i)
			suf[i] = suf[i + 1] + A[i];
			
		if(C >= 15 && C <= 17) {
//			logf("! Mehtod C Enabled.\n");
			
			std::vector<std::pair<i64, i32>> gap;
			gap.reserve(N);
			
			i64 req = 0, had = 0;
			for(i32 i = 1; i <= N; ++i) {
				if(req + had < A[i])
					gap.emplace_back(req, i - 1),
					req = A[i] - had;
				had += A[i];
			}
			gap.emplace_back(req, N);
			
			for(i64 q = 1, b, y, r; q <= Q; ++q) {
				scanf("%lld %lld %lld", &b, &y, &r);
				
				i32 const lmtA = std::prev(std::upper_bound(gap.cbegin(), gap.cend(), std::make_pair(b, N + 1)))->second;
				i32 const lmtB = std::upper_bound(X + 1, X + N + 1, r + y) - X - 1;
				
//				logf("- Query. Initial B= %lld, Y= %lld, R= %lld, got lmtA= %d, lmtB= %d.\n", b, y, r, lmtA, lmtB);
				
				printf("%lld ", b + pre[std::min(lmtA, lmtB)]);
			}
			
			putchar('\n');
			
			continue;	
		}
		
		for(i64 q = 1, b, y, r; q <= Q; ++q) {
			scanf("%lld %lld %lld", &b, &y, &r);
			
			i32 R = std::lower_bound(X + 1, X + N + 1, y) - X, L = R - 1;
			
//			logf("- Query. Initial B= %lld, Y= %lld, R= %lld, Range= (%d, %d).\n", b, y, r, L, R);
			
			while(r >= 0 && (R <= N || L >= 1)) {
				bool won = false;
				
				// R 
				while(r >= 0)  {
					if(R > N) // 没了
						goto done;
					
					// 移动到 R
					r -= X[R] - y, y = X[R];
					
					if(r < 0)
						goto done;
						
//					logf("  - Moving right. Fight at pos %d (idx= %d), r= %lld, b= %lld, A= %d.\n", X[R], R, r, b, A[R]);
					
					// 战斗
					if(b >= A[R])
						won = true,
						b += A[R++]; // 获胜加AT 
					else
						break; // 战败掉头 
				} 
				
				// L
				while(r >= 0)  {
					if(L < 1) // 没了
						goto done;
					
					// 移动到 L
					r -= y - X[L], y = X[L];
					
					if(r < 0)
						goto done;
					
//					logf("  - Moving left. Fight at pos %d (idx= %d), r= %lld, b= %lld, A= %d.\n", X[L], L, r, b, A[L]);
					
					// 战斗
					if(b >= A[L])
						won = true,
						b += A[L--]; // 获胜加AT 
					else
						break; // 战败掉头 
				}
				
				if(!won) // U ARE A FAILURE
					goto done;
			}
			
			done: 
			
			printf("%lld ", b);
		}
		printf("\n");
	}
}
