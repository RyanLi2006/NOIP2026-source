#include <bits/stdc++.h>
using namespace std;

inline int intread()
{
	int x = 0, f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
inline long long llread()
{
	long long x = 0, f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
int c, T;
int n, q;
int b, y;
long long r;
struct monster
{
	int pos;
	int val;
} a[500010];

inline bool cmp(monster x, monster y)
{
	return x.pos < y.pos;
}


inline void solve()
{
	n = intread(), q = intread();
	for(int i = 1; i <= n; i++)	a[i].val = intread();
	for(int i = 1; i <= n; i++) a[i].pos = intread();

	sort(a + 1, a + 1 + n, cmp);

	while(q--)
	{
		b = intread(), y = intread();
		r = llread();
		int ll = 1, rr = n;
		long long begin = 0;
		if(y < a[1].pos) begin = 1;
		else if(y > a[n].pos)
		{
			cout << b << " ";
			continue;
		}
		else
		{
			while(ll < rr)
			{
				long long mid = ll + ((rr - ll) >> 1);
				if(a[mid].pos > y) rr = mid;
				else ll = mid + 1;
			}
			begin = ll;
		}
		//cout << begin << endl;

		long long curfight = b, curpos = y;

		long long p = begin, tim = 0;

		int deadcnt = 0; //0, 1, 2
		long long skip = 0;
		int face = 1; //1->right   -1->left
		while(true)
		{
			bool winflag = false;
			if(a[p].val <= curfight) // win
			{
				winflag = true;
				deadcnt = 0;
				curfight += a[p].val;

				skip++;

				tim += abs(a[p].pos - curpos);
				curpos = a[p].pos;
				if(tim > r) //timeover
				{
					cout << curfight - a[p].val << " ";
					break;
				}
				//cout << "win: " << "p: " << p << " curpos: " << curpos << " curfight:  " << curfight << " tim: " << tim << " face: " << face << endl;
			}

			else //lose
			{
				deadcnt++;
				if(face == 1) face = -1;
				else face = 1;

				tim += abs(a[p].pos - curpos);
				curpos = a[p].pos;

				if(tim > r) //timeover
				{
					cout << curfight << " ";
					break;
				}

				if(face == 1) p += skip;
				else p -= skip;

				tim += abs(a[p].pos - curpos);
				curpos = a[p].pos;
				if(tim > r) //timeover
				{
					cout << curfight << " ";
					break;
				}
				//cout << "lose: " << "p: " << p << " curpos: " << curpos << " curfight:  " << curfight << " tim: " << tim << endl;
			}
			if(p == 1 && winflag == true && face == -1 || deadcnt == 2 || p == n && winflag == true && face == 1)
			{
				cout << curfight << " ";
				break;
			}
			p += face;

		}
	}
	cout << endl;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = intread(), T = intread();
    while(T--)
    {
    	solve();
	}
    return 0;
}
