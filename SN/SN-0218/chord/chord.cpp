//SN-0218 陈博煜 西安交通大学附属中学 
#include <iostream>
#include <cstdio>
using namespace std;

long long a, b;
int T, c;

inline long long read(){
	long long num = 0, sign = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
		sign = (ch == '-' ? -1 : 1), ch = getchar();
	while(ch >= '0' && ch <= '9')
		num = (num << 1) + (num << 3) + ch - 48,
		ch = getchar();
	return sign > 0 ? num : -num;
}

long long solve(long long a, long long b){
	long long d = b - a;
	if(d == 0) return b;
	if(d == 1) return a * b;
	if(a >= d){
		long long x = a + (d - a % d) % d, y = x + d;
		return (d * (x / d) * (y / d));
	}else{
		long long x = d;
		for(int i = 1; i * i <= d; i++){
			if(d % i) continue;
			if(i >= a) x = min(x, 1ll * i);
			if(d / i >= a) x = min(1ll * x, d / i);
		}
		return x + d;
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), T = read();
	while(T--){
		a = read(), b = read();
		if(a > b) swap(a, b);
		cout<< solve(a, b)<< "\n";
	}
	fclose(stdin), fclose(stdout);
	return 0;
}
