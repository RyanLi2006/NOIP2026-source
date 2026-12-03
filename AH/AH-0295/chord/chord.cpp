/*
对拍时需删除文件
考试结束前10～15分钟启动静态检查，文件名等需要加上
big#Surprise@26
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr LL MAXN = 200005, INF = 0x7F7F7F7F7F7F7F7F;

// #define Debug
LL C, T, A, B;

void Input() {
	scanf("%lld%lld", &A, &B);
	if(A > B) swap(A, B);
}

LL GCD(LL A, LL B) {
	if(A == 0 || B == 0) return A + B;
	return GCD(B, A % B);
}
LL LCM(LL A, LL B) {
	LL G1 = GCD(A, B);
	return A / G1 * B;
}

LL Check(LL X) {
	//将A与B同时加到X的倍数
	LL Num1 = (X - A % X) % X;
	return LCM(A + Num1, B + Num1);
}

void Solve() {
	LL Diff = B - A, Ans = INF;
	if(Diff == 0) {
		printf("%lld\n", A);
		return;
	}
	for(int i = 1; i * i <= Diff; i++) {
		if(Diff % i == 0) {
			Ans = min(Ans, Check(i));
			Ans = min(Ans, Check(Diff / i));
		}
	}
	printf("%lld\n", Ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	for(int i = 1; i <= T; i++) {
		Input();
		Solve();
	}
	return 0;
}