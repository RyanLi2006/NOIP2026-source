#include <bits/stdc++.h>
#define int long long
using namespace std;

int Typ, Time;

int A, B, C;
void INPUT()
{
	cin >> A >> B;
}

set <int> TC;
void PREPAR()
{
	if(A > B)
		swap(A, B);
	C = B - A;
	TC.clear();
	for(int i = 1; i * i <= C; i ++)
		if(0 == C % i)
		{
			TC.insert(i);
			TC.insert(C / i);
		}
}

int LCM(int x, int y)
{
	return x * y / __gcd(x, y);
}
int Ans;
void GETANS()
{
	if(0 == C)
		Ans = B;
	else
	{
		Ans = LCM(A, B);
		if(A <= C)
		{
			int nA = *(TC.lower_bound(A));
			Ans = min(Ans, nA + C);
		}
		else
		{
			int p = (A + C - 1) / C;
			int nA = p * C;
			int nB = B + (nA - A);
			Ans = min(Ans, LCM(nA, nB));
		}
	}
}

void OUTPUT()
{
	cout << Ans << "\n";
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin >> Typ >> Time;
	while(Time --)
	{
		INPUT();
		PREPAR();
		GETANS();
		OUTPUT();
	}
	
	return 0;
}