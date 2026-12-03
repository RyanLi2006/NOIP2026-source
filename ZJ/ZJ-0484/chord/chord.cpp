#include <bits/stdc++.h>

using namespace std;

#define ll long long 

namespace IO
{
#define gc getchar
#define pc putchar
template<typename T> inline void read(T& x)
{
	x = 0; char ch = gc(); int s = 1; 
	while (!isdigit(ch)) { if (ch == 0x2d) { s = 0; } ch = gc(); }
	while (isdigit(ch)) { x = x * 0xa + ch - 0x30; ch = gc(); }
	x = s ? x : -x; 
}
template<typename T> inline void write(T x)
{
	if (x < 0) { pc(0x2d); x = -x; }
	if (x > 9) { write(x / 0xa); }
	pc(x % 0xa + 0x30);
}
} using namespace IO;

const int N = 5e5 + 5, maxn = 5e5; 
int notp[N]; vector<int> prim;
void init()
{
	notp[1] = 1;
	for (int i = 2; i <= maxn; ++i)
	{
		if (notp[i] == 0) { prim.push_back(i); }
		for (int j : prim)
		{
			if (1ll * i * j > maxn) { break; }
			notp[i * j] = 1; 
			if (i % j == 0) { break; }
		}
	}
}

int c, t; ll a, b, d, e; 
pair<int, int> q[30]; int top;
int q2[N], top2; 

inline void work()
{
	read(a); read(b); if (a < b) { swap(a, b); } // => a > b
	if (a - b == 1) { e = a * b; write(e); pc(0xa); return; }
	if (a == b || a % b == 0) { write(a); pc(0xa); return; }
	d = a - b;
	if (d <= b) { e = (b - 1) / d + 1; e = (e * e + e) * d; write(e); pc(0xa); return; }
	top = 0; 
	for (int i : prim) 
	{ 
		if (d % i == 0) { q[++top] = make_pair(i, 0); } 
		while (d % i == 0) { q[top].second++; d/= i; } 
		if (d == 1) { break; }
	} 
	if (d > 1) { q[++top] = make_pair(d, 1); } 
	q2[top2 = 1] = 1;
	for (int i = 1, o; i <= top; ++i)
	{
		for (int x = q[i].first, o = top2, k = 1; k <= q[i].second; x*= q[i].first, ++k)
		{
			for (int j = 1; j <= o; ++j) { q2[++top2] = q2[j] * x; }
		}
	}
	e = 1e9; 
	for (int i = 1; i <= top2; ++i) { if (q2[i] > b) { e = min(e, 1ll * q2[i]); } }
	e = e + a - b; 
	write(e); pc(0xa);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	init();
	read(c); read(t); while (t--) { work(); }
	return 0; 
}