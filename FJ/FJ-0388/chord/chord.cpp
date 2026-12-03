#include <bits/stdc++.h>
using namespace std;
const int MAX = 1e6;
int p[MAX], sum;
long long read(){
	long long w = 0;
	bool q = 1;
	char ch = getchar();
	while ((ch < '0' || ch > '9') && ch != '-') ch = getchar();
	if (ch == '-') q = 0, ch = getchar();
	while (ch >= '0' && ch <= '9') {
		w = w * 10 + (ch - '0');
		ch = getchar();
	}
	return q ? w : -w;
}

int gcd(long long a, long long b){
	if (b == 0) return a;
	gcd(b, a%b);
}

long long solve(long long x, long long y){
	if (y % x == 0){
		return y;
	}else if (y == x + 1){
		long long ans = x * y;
		return ans;
	}else{
		int u = x, v = y, num = y - x, sum = 2;
		int cnt = y - x; y /= cnt; y++;
		long long ans = y * cnt; x += (ans - y);
		if (u >= num) return ans;
		memset (p, 0, sizeof(p));
		p[1] = 1, p[2] = num;
		for (int i = 2; i * i <= num; i++){
			if (num % i == 0){
				p[++sum] = i;
				if (num / i != i) p[++sum] = num / i;
			}
		}
		sort (p + 1, p + 1 + sum);
		int k = 0;
		for (int i = 1; i <= sum; i++){
			if (p[i] >= u){
				k = p[i];
				break;
			}
		}
		return num + k;/*
		for (int i = 1; i <= x - u; i++){
			long long h = u + i, g = v + i;
			if (h / gcd(h, g) * g < ans){
				return h / gcd(h, g) * g;
			}
		}
		return ans;*/
	}
}

int main(){
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	int c = read(), t = read();
	while (t--){
		long long a = read(), b = read();
		if (a > b) swap(a, b);
		printf ("%lld\n", solve(a, b));
	}
	return 0;
}

