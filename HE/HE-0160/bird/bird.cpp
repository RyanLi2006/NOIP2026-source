#include <iostream>
using namespace std;

#define int long long

const N = 5005, MOD = 1e9 + 7;
int C, T;
int n, p;
int a[N];

int main() {
	//freopen("bird.in", "r", stdin);
	//freopen("bird.out", "w", stdout);
	
	scanf("%lld%lld", &C, &T);
	while (T -- ) {
		scanf("%lld%lld", &n, &p);
		for (int i = 1; i <= n; i ++ )
			scanf("%lld", &a[i]);
	}
	
	return 0;
}
