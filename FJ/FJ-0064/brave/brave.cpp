#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5, INF = 1e9;
typedef long long LL;
typedef pair<int, int> PII;
#define x first
#define w second
int n, q;
PII monster[N], M[2][N];
int get_pos(int pos)
{
	if (pos <= monster[1].x)return 0;
	int l = 1, r = n;
	while (l < r)
	{
		int mid = (l + r + 1) >> 1;
		if (monster[mid].x <= pos)l = mid;
		else r = mid - 1;
	}
	return l;
}
LL solve()
{
	LL att, t;
	int pos;
	scanf("%lld%d%lld", &att, &pos, &t);
	int tt[2] = {0, 0};
	int id = get_pos(pos);
	for (int i = 1; i <= id; i ++)M[1][++ tt[1]] = monster[i];
	for (int i = n; i > id; i --)M[0][++ tt[0]] = monster[i];
	int dir = 0, cnt = 0;
	while (tt[dir])
	{
		while (tt[dir])
		{
			t -= abs(M[dir][tt[dir]].x - pos);
			pos = M[dir][tt[dir]].x;
			if (t >= 0 && att >= M[dir][tt[dir]].w)
			{
				att += M[dir][tt[dir]].w;
				tt[dir] --;
				cnt = 0;
			}
			else
			{
				cnt ++;
				break;
			}
		}
		if (!tt[dir] || t <= 0 || cnt >= 2)break;
		dir ^= 1;
	}
	return att;
}
void work()
{
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i ++)scanf("%d", &monster[i].w);
	for (int i = 1; i <= n; i ++)scanf("%d", &monster[i].x);
	for (int i = 1; i <= q; i ++)printf("%lld ", solve());
	puts("");
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T --)work();
	return 0;
}
