/*
对拍时需删除文件
考试结束前10～15分钟启动静态检查，文件名等需要加上
big#Surprise@26
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr LL MAXN = 200005, MOD = 1000000007;
LL Pow(LL A, LL B) {
	if(B == 0) return 1;
	if(B == 1) return A;
	LL Half = Pow(A, B / 2);
	return Half * Half % MOD * Pow(A, B % 2) % MOD;
}
LL C, T;
LL N, P;
LL Arr[MAXN];
void Input() {
	cin >> N >> P;
	for(int i = 1; i <= N; i++) {
		cin >> Arr[i];
	}
}
struct Sequences{
	LL L, R;
	LL Val;
}Seq[6];
LL Nums[MAXN], Id[MAXN];
LL Ans[MAXN];
LL GetHash() {
	LL X = 0;
	for(int i = 1; i <= N; i++) {
		X = X * 4 + Nums[i];
	}
	return X;
}
void DFS(LL I1d) {
	if(I1d == N * (N + 1) / 2 + 1) {
		for(int i = 1; i <= N; i++) {
			Nums[i] = Arr[i];
		}
		for(int i = 1; i <= (N + 1) * N / 2; i++) {
			for(int j = Seq[Id[i]].L; j <= Seq[Id[i]].R; j++) {
				if(Seq[Id[i]].Val != 0) Nums[j] = Seq[Id[i]].Val;
			}
		}
		LL Weight = 0;
		for(int i = 1; i <= N; i++) {
			Weight += Nums[i];
			//cerr << Nums[i] << ' ';
		}
		//cerr << '\n';
		Ans[GetHash()] = Pow(P, Weight);
		return;
	}
	Seq[I1d].Val = 0;
	DFS(I1d + 1);
	for(int i = Seq[I1d].L; i <= Seq[I1d].R; i++) {
		Seq[I1d].Val = i;
		DFS(I1d + 1);
	}
}
void Solve() {
	memset(Ans, 0, sizeof Ans);
	if(N == 1) {
		if(Arr[1] == 0) printf("%lld\n", (P + 1) % MOD);
		else printf("%lld\n", P % MOD);
		return;
	}
	for(int i = 1; i <= N; i++) {
		for(int j = i; j <= N; j++) {
			LL I1d;
			if(i == 1) I1d = j;
			if(i == 2) I1d = 2 + j;
			if(i == 3) I1d = 3 + j;
			// cerr << "Inits: " << I1d << ' ' << i << ' ' << j << '\n';
			Seq[I1d] = {i, j, 0};
			Id[I1d] = I1d;
		}
	}
	do{
		DFS(1);
	}while(next_permutation(Id + 1, Id + (N + 1) * N / 2 + 1));
	LL Res = 0;
	for(int i = 0; i <= 200000; i++) {
		Res += Ans[i];
	}
	printf("%lld\n", Res);
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	// freopen("log.txt", "w", stderr);
	scanf("%lld%lld", &C, &T);
	for(int i = 1; i <= T; i++) {
		Input();
		Solve();
	}
	return 0;
}