#include <bits/stdc++.h>
#define int long long
using namespace std;

int Typ, Time;

const int N = 5e5 + 5;
int n;
int A[N], X[N];
const int NQ = 5e5 + 5;
int q;
void INPUT()
{
	cin >> n;
	cin >> q;
	for(int i = 1; i <= n; i ++)
		cin >> A[i];
	for(int i = 1; i <= n; i ++)
		cin >> X[i];
}

const int INF = 0x3f3f3f3f3f3f3f3f;
int SA[N], AB[N];
vector <int> VAB;
int mn[N];
void PREPAR()
{
	A[0] = INF;
	A[n + 1] = INF;
	for(int i = 1; i <= n; i ++)
		SA[i] = SA[i - 1] + A[i];
	
	VAB.clear();
	VAB.push_back(-INF);
	for(int i = 1; i <= n; i ++)
	{
		AB[i] = A[i] - SA[i - 1];
		VAB.push_back(AB[i]);
	}
	sort(VAB.begin(), VAB.end());
	VAB.erase(unique(VAB.begin(), VAB.end()), VAB.end());
	for(int i = 1; i <= n; i ++)
		mn[i] = INF;
	for(int i = 1; i <= n; i ++)
	{
		AB[i] = lower_bound(VAB.begin(), VAB.end(), AB[i]) - VAB.begin();
		mn[AB[i]] = min(mn[AB[i]], i);
	}
	for(int v = (int)VAB.size() - 2; v >= 1; v --)
		mn[v] = min(mn[v], mn[v + 1]);
//	for(int v = (int)VAB.size() - 1; v >= 1; v --)//
//		printf("mn[%lld] is %lld\n", v, mn[v]);//
}

int B, st, tim;
void input()
{
	cin >> B >> st >> tim;
}

namespace SPECIAL
{
	bool check()
	{
		if(st < X[1])
			return true;
		return false;
	}
	
	int ed;
	void getans()
	{
		int vB = upper_bound(VAB.begin(), VAB.end(), B) - VAB.begin();
//		printf("vB is %lld:%lld\n", vB, VAB[vB]);//
		if(vB > (int)VAB.size() - 1)
			ed = n + 1;
		else
			ed = mn[vB];
		
		int ex = upper_bound(X + 1, X + n + 1, st + tim) - X;
		ed = min(ed, ex);
//		printf("%lld : %lld\n", ed, ex);//
		
		B += SA[ed - 1];
	}
}

int l, r, w, at, t;
int ans[NQ];
void getans()
{
	l = lower_bound(X + 1, X + n + 1, st) - X - 1;
	r = lower_bound(X + 1, X + n + 1, st) - X;
	if(n + 1 == r)
		return;
	w = 1;
	t = X[r] - st;
	at = r;
	while(t <= tim)
	{
//		printf("to %lld, when %lld, arrive %lld, val is %lld\n", w, t, at, B);//
		if(B >= A[at])
		{
			B += A[at];
			if(l == at)
				l --;
			if(r == at)
				r ++;
		}
		else
			w = -w;
		
		if(B < A[l] && B < A[r])
			break;
		if(1 == w)
		{
			if(n + 1 == r)
				break;
			t += X[r] - X[at];
			at = r;
		}
		else
		{
			if(0 == l)
				break;
			t += X[at] - X[l];
			at = l;
		}
	}
}

signed main()
{
//	freopen("brave2.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin >> Typ >> Time;
	while(Time --)
	{
		INPUT();
		PREPAR();
		for(int I = 1; I <= q; I ++)
		{
			input();
			if(SPECIAL::check())
			{
				SPECIAL::getans();
			}
			else
			{
				getans();
			}
			ans[I] = B;
		}
		cout << ans[1];
		for(int I = 2; I <= q; I ++)
			cout << " " << ans[I];
		cout << "\n";
	}
	
	return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000

1 1 1 1 1 6
*/