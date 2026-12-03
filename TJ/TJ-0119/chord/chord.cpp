#include <bits/stdc++.h>
using namespace std;
int c, t;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while(t --){
		long long a, b, t;
		scanf("%lld %lld", &a, &b);
		if(b > a) t = b, b = a, a = t;
		if(a % b == 0){
			printf("%lld\n", a);
			continue;
		}
		else if(a - b == 1){
			printf("%lld\n", a * b);
			continue;
		}
		while(1){
			a ++; b ++;
			if(a % b == 0){
				printf("%lld\n", a);
				break;
			}
		}
	}
	return 0;
}
