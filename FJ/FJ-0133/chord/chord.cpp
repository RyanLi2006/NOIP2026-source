#include <bits/stdc++.h>

using namespace std;

template <typename T>
inline void read(T &Fw)
{
	static int Fop;
	static char Fc; 
	Fw = 0, Fop = 1;
	do {Fc = getchar();}while ((Fc < '0' || Fc > '9') && Fc != '-');
	if (Fc == '-') Fop = -1, Fc = getchar();
	do {Fw = (Fw << 1) + (Fw << 3) + (Fc ^ 48), Fc = getchar();}while (Fc >= '0' && Fc <= '9');
	Fw *= Fop;
}

long long A, B, C;

void Main()
{
	read(A), read(B);
	if (A == B)
	{
		printf("%lld\n", A);
		return ;
	}
	if (A < B) swap(A, B);
	C = A - B;
	long long ans = 2e18, v;
	for (int u = 1; u <= C / u; ++ u)
	{
		if (C % u != 0) continue;
		ans = min(ans, (A + u - 1) / u * ((B + u - 1) / u * u));
		v = C / u;
		ans = min(ans, (A + v - 1) / v * ((B + v - 1) / v * v));
	}
	printf("%lld\n", ans);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int type, T;
	read(type), read(T);
	while (T -- ) Main();
	return 0;
}
