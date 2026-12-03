#include <bits/stdc++.h>
using namespace std;
const int MAXN = 6e5 + 5;
const long long inf = (1ll << 60);
int Log2[MAXN];
long long ss[MAXN],a[MAXN],x[MAXN],pre[MAXN],suf[MAXN];
struct St
{
	long long st[MAXN][21];
	inline void build(int n)
	{
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= 20; j++)
			{
				st[i][j] = 0;
			}
		}
		for (int i = 1; i <= n; i++) st[i][0] = ss[i];
		for (int j = 1; j <= 20; j++)
		{
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
			{
				st[i][j] = max(st[i][j - 1],st[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	inline long long query(int l,int r)
	{
		int L = Log2[r - l + 1];
		return max(st[l][L],st[r - (1 << L) + 1][L]);
	}
}T1,T2;
inline int Mylow(int n,int YY)
{
	int l = 1,r = n,mid;
	while (l <= r)
	{
		int mid = (l + r) / 2;
		if (x[mid] < YY) l = mid + 1;
		else r = mid - 1;
	}
	return l - 1;
}
inline int Rilower(int _St,int _En,long long _W,int _Y,long long _Tim)
{
	int l = _St,r = _En,mid;
	while (l <= r)
	{
		mid = (l + r) / 2;
		if (_Tim >= x[mid] - _Y && T1.query(_St,mid) + pre[_St - 1] <= _W) l = mid + 1;
		else r = mid - 1;
	}
	return l - 1;//指向最后一个打完的怪
}
inline int Lelower(int _St,int _En,long long _W,int _Y,long long _Tim)
{
	int l = _St,r = _En,mid;
	while (l <= r)
	{
		mid = (l + r) / 2;
		if (_Tim >= _Y - x[mid] && T2.query(mid,_En) + suf[_En + 1] <= _W) r = mid - 1;
		else l = mid + 1;
	}
	return r + 1;//指向最后一个打完的怪
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Log2[0] = -1;
	for (int i = 1; i <= MAXN - 2; i++) Log2[i] = Log2[i / 2] + 1;
	int C,T,n,q,Y,Le,Ri,to,lstL,lstR,Id;
	long long W,Tim;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		// make st
		for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
		suf[n + 1] = 0;
		for (int i = n; i >= 1; i--) suf[i] = suf[i + 1] + a[i];
		
		for (int i = 1; i <= n; i++) ss[i] = a[i] - pre[i - 1];
		T1.build(n);//往右
		for (int i = 1; i <= n; i++) ss[i] = a[i] - suf[i + 1];
		T2.build(n);
		
		while (q--)
		{
			cin >> W >> Y >> Tim;//W攻击力 Y坐标 Tim时长
			Le = Mylow(n,Y);
			Ri = Le + 1;//Le,Ri指向要打的怪
			lstL = lstR = -1;
			to = 1;//1表示往右
			while (1)
			{
				if ((!to && Le < 1) || (to && Ri > n) || (to && lstL == Le && lstR == Ri)) break;
				lstL = Le,lstR = Ri;//这一轮左右一个都没打掉（陷入循环）
				if (to)
				{
					if (x[Ri] - Y > Tim) break;
					Id = Rilower(Ri,n,W,Y,Tim);
					if (Id < Ri) Tim -= x[Ri] - Y,to = !to,Y = x[Ri];//一个都没打掉 
					else
					{
						W += pre[Id] - pre[Ri - 1];
						Tim -= x[Id] - Y;
						Y = x[Id];
						Ri = Id + 1;
						if (Ri > n || Tim < x[Ri] - Y) break;
						else Tim -= x[Ri] - Y,Y = x[Ri],to = !to;
					}
				}
				else
				{
					if (Y - x[Le] > Tim) break;
					Id = Lelower(1,Le,W,Y,Tim);
					if (Id > Le) Tim -= Y - x[Le],to = !to,Y = x[Le];//一个都没打掉
					else
					{
						W += pre[Le] - pre[Id - 1];
						Tim -= Y - x[Id];
						Y = x[Id];
						Le = Id - 1;
						if (Le < 1 || Tim < Y - x[Le]) break;
						else Tim -= Y - x[Le],Y = x[Le],to = !to;
					}
				}
			}
			cout << W << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
10000 1 1 1 10000
-1 1 3 5 7
1 0 1000000000000000
*/
