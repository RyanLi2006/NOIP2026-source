#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
using namespace std;
#define int long long
const int inf = 0x3f3f3f3f3f3f3f3f;
int C, T, A, B;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	while(T--) {
		scanf("%lld%lld", &A, &B);
		if(A == B) {
			printf("%lld\n", A);
			continue;
		}
		if(A < B) swap(A, B);
		int d = A - B;
		vector<int> vec;
		for(int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				vec.push_back(i);
				if(i * i != d) vec.push_back(d / i);
			}
		}
		int Ans = inf;
		for(int i = 0; i < (int)vec.size(); i++) {
			int u = vec[i];
			int x = ((A + u - 1) / u) * u - A;
			Ans = min(Ans, (A + x) / __gcd(A + x, B + x) * (B + x));
		}
		printf("%lld\n", Ans);
	}
	return 0;
} 
