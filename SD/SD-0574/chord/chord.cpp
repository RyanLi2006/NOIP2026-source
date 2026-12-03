#include <bits/stdc++.h>
using namespace std;
//long long
int c, t;
long long a, b, ch, a1, m, n;
long long maxn;
long long myu(long long a, long long b){
	if(a % b == 0) return b;
	return myu(b, a % b);
}
long long mbe(long long a, long long b){
	long long yue = myu(a, b);
	return (a / yue) * (b / yue) * yue;
}
int main(){
	//4
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d %d", &c, &t);
	for(int i = 1; i <= t; i ++){
		scanf("%lld %lld", &a, &b);
		ch = abs(a - b);
		m = max(a, b);
		n = min(a, b);
		if(m % n == 0){
			printf("%lld\n", m);
			continue;
		}
		if(ch == 0){
			printf("%lld\n", a);
			continue;
		}
		if(ch == 1){
			printf("%lld\n", a * b);
			continue;
		}
		a1 = a % ch;
		//找到倍数是x的数进行逐个判断 
		maxn = 1000000000000000000;
		for(int j = 1; j *j<= ch; j ++){
			if(j >= a1){
//				cout << a+abs(ch/j-a1) << ' ' << b+abs(ch/j-a1) << '\n';
				maxn = min(maxn, mbe(a+abs(j-a1), b+abs(j-a1)));
			}
			if((ch/j) >= a1){
//				cout << a+abs(ch/j-a1) << ' ' << b+abs(ch/j-a1) << '\n';
				maxn = min(maxn, mbe(a+abs(ch/j-a1), b+abs(ch/j-a1)));
			}
		}
		long long yuu = myu(a, b);
		maxn = min(maxn, (a/yuu) * (b/yuu) * yuu);
		printf("%lld\n", maxn);
//		cout << x << ' ' << a+x << ' ' << b+x << ' ';
//		printf("%lld\n", mbe(a + x, b + x));
	}
	return 0;
}
