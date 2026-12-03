#include <iostream>
using namespace std;

const int N = 500010, M = 20;
int pos[N], atk[N], p2[M];
long long s[2][N], st[2][N][M]; //s[0][] forward, s[1][] backward.st[0/1][][] same
int deletedx, deletedy;

long long max(long long a, long long b)
{
	return (a > b ? a : b);
}

void stInit(int n)
{
	for (int i = n; i >= 1; i--)
	{
		st[0][i][0] = atk[i] - s[0][i - 1];
		for (int j = 1; j < M; j++)
		{
			st[0][i][j] = st[0][i][j - 1];
			if (i + p2[j - 1] <= n) st[0][i][j] = max(st[0][i][j], st[0][i + p2[j - 1]][j - 1]);
		}
	}
	for (int i = 1; i <= n; i++)
	{
		st[1][i][0] = atk[i] - s[1][i + 1];
		for (int j = 1; j < M; j++)
		{
			st[1][i][j] = st[1][i][j - 1];
			if (i - p2[j - 1] >= 1) st[1][i][j] = max(st[1][i][j], st[1][i - p2[j - 1]][j - 1]);
		}
	}
}

int EFx(long long nowpos, int n, bool forward)
{
	int l = 1, r = n + 1, mid;
	while (l < r)
	{
		mid = (l + r) >> 1;
		if (pos[mid] < nowpos) l = mid + 1;
		else r = mid;
	}
	if (!forward && (pos[l] != nowpos || l == n + 1)) l--;
	if (l >= deletedx && l <= deletedy) l = (forward ? deletedy + 1 : deletedx - 1);
	return l;
}

int FindMax(int l, int r, long long NowATK, bool forward)
{
	if (!forward) swap(l, r);
	if (l > r) return -1;
	NowATK -= (forward ? s[0][l - 1] : s[1][r + 1]);
	for (int i = M - 1; i >= 0; i--)
	{
		if (p2[i] > r - l) continue;
		if (forward && st[0][l][i] <= NowATK) l += p2[i];
		else if (!forward && st[1][r][i] <= NowATK) r -= p2[i];
	}
	if (forward && st[0][l][0] > NowATK) return l;
	else if (!forward && st[1][r][0] > NowATK) return r;
	return -1;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	p2[0] = 1;
	for (int i = 1; i < M; i++) p2[i] = p2[i - 1] * 2;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> atk[i];
		for (int i = 1; i <= n; i++) cin >> pos[i];
		s[0][0] = 0, s[1][n + 1] = 0, pos[n + 1] = pos[n] + 1;
		for (int i = 1; i <= n; i++) s[0][i] = s[0][i - 1] + atk[i];
		for (int i = n; i >= 1; i--) s[1][i] = s[1][i + 1] + atk[i];
		stInit(n);
		long long nowATK, lstATK, y, T;
		bool forward;
		int nowx, targetx, goingto, same_count;
		for (int i = 1; i <= q; i++)
		{
			cin >> nowATK >> y >> T;
			forward = true;
			deletedy = 0, deletedx = EFx(y, n, forward), same_count = 0;
			while (T > 0)
			{
				nowx = EFx(y + (forward ? 1 : -1), n, forward), targetx = EFx(y + (forward ? T : -T), n, !forward);
				goingto = FindMax(nowx, targetx, nowATK, forward);
				lstATK = nowATK;
				if (forward) targetx = max(targetx, nowx - 1);
				else targetx = min(targetx, nowx + 1);
				if (goingto == -1) nowATK += (forward ? s[0][targetx] - s[0][nowx - 1] : s[1][targetx] - s[1][nowx + 1]), T = 0;
				else
				{
					T -= abs(y - pos[goingto]);
					y = pos[goingto];
					nowATK += (forward ? s[0][goingto - 1] - s[0][nowx - 1] : s[1][goingto + 1] - s[1][nowx + 1]);
					if (forward) deletedy = goingto - 1;
					else deletedx = goingto + 1;
					forward = !forward;
				}
				if (nowATK == lstATK) same_count++;
				else same_count = 0;
				if (same_count >= 2) break;
			}
			if (i != q) cout << nowATK << " ";
			else cout << nowATK;
		}
		cout << endl;
	}
	return 0;
}