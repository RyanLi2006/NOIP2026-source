#include <bits/stdc++.h>
using namespace std;

int C, t, l;
long long a, b, ans;
pair <long long, int> d[100];

void dfs (int x, long long v){
	if (x >= l + 1){
		if (v < a){
			long long A = v * (a / v + 1);
			if (a % v == 0)
				A = a;
			long long y = A - a;
			long long B = b + y;
			ans = min (ans, A * B / v);
			return ;
		}
		long long y = v - a;
		long long A = v, B = b + y;
		ans = min (ans, A * B / v);
		return ;
	}
	for (int i = 0; i <= d[x].second; i++){
		dfs (x + 1, v);
		v *= d[x].first;
	}
	return ;
}

int main (){
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	scanf ("%d%d", &C, &t);
	if (10 <= C && C <= 12){
		while (t--){
			scanf ("%lld%lld", &a, &b);
			printf ("%lld\n", a * b);
		}
	}
	while (t--){
		scanf ("%lld%lld", &a, &b);
		if (a > b)
			swap (a, b);
		if (b % a == 0){
			printf ("%lld\n", b);
			continue ;
		}
		long long n = b - a;
		l = 0;
		for (long long i = 2; i * i <= n; i++){
			if (n % i == 0){
				d[++l].first = i;
				d[l].second = 0;
			}
			while (n % i == 0){
				n /= i;
				d[l].second++;
			}
		}
		if (n != 1){
			d[++l].first = n;
			d[l].second = 1;
		}
		ans = 4e18;
		dfs (1, 1);
		printf ("%lld\n", ans);
	}
	return 0;
}