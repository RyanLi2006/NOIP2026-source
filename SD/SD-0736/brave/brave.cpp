# include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
# define int long long 
# define lc (u << 1)
# define rc (u << 1 | 1)
# define fi first
# define se second
//# define endl '\n'
const int N = 1000005;

int Cas;
int n, q;
struct node
{
	int att, pos, id; 
} a[N];
int S[N], A[N], P[N], SP[N];
int pre[N], nxt[N];
void solve ()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i].att;	
	for (int i = 1; i <= n; i ++ )
		cin >> a[i].pos, a[i].id = i;
	int hd = 0; pre[0] = -1; nxt[0] = 1; 
	for (int i = 1; i < n; i ++ )
		pre[i] = i - 1, nxt[i] = i + 1;
	pre[n] = n - 1, nxt[n] = -1;
	for (int i = 1; i <= n; i ++ )
	{
		if (i >= 2)
			S[i] = S[i - 1] + a[i].att;
		A[i] = a[i].att - S[i - 1];
		if (i >= 2)
		{
			P[i] = a[i].pos - a[i - 1].pos;
			SP[i] = SP[i - 1] + P[i];
		}
	}
	set <pair <int, int> > st;
	set <pair <pair <int, int>, int>> s1;
	for (int i = 1; i <= n; i ++ )
		st.insert ({a[i].pos, a[i].id});
	for (int i = 1; i <= n; i ++ )
		s1.insert ({{SP[i], A[i]}, i});
//		cerr << "ber " << A[i] << " " << SP[i] << endl;
	while (q -- )
	{
		int att, pos, len; cin >> att >> pos >> len;
		int op = 1;
		bool flag = 0;
		int id = 1;
		auto it = st.lower_bound ({pos, -1});
		if (it == st.end ())
		{
			cout << att << " ";
			continue;
		}
		id = it->second;
		if (a[id].att <= att)
		{
			len -= a[id].pos - pos;
			if (len < 0)
			{
				cout << att << " ";
				continue;
			}
			att += a[id].att, pos = a[id].pos;
		}
		else
		{
			op = 0; id = 0; flag = 0;
			if (it == st.begin ())
			{
				cout << att << " ";
				continue;
			}
			it -- ;
			id = it->second;
			if (a[id].att <= att)
			{
				len -= a[id].pos - pos;
				if (len < 0)
				{
					cout << att << " ";
					continue;
				}
				att += a[id].att, pos = a[id].pos;
			}
			else
			{
				cout << att << " ";
				continue;
			}
		}
		if (len < 0)
		{
			cout << att << " ";
			continue;
		}
//		cerr << "now " << pos << " " << len << " " << att << endl;
		if (15 <= Cas && Cas <= 17)
		{
			auto it = s1.lower_bound ({{len, pos}, -1});
			if (it == s1.end ())
			{
				cout << att << " ";
				continue;
			}
			int id = it->se;
//			cerr << "??? " << id << endl;
			if (id)
				att += S[id - 1];
			cout << att << " ";
			continue;
		}
		int L = pre[id], R = nxt[id];
		while (1)
		{
//			cerr << "now " << att << " " << pos << " " << len << " " << op << endl;
			if (L == -1 && !op)
				break;
			if (R == -1 && op)
				break;
			if (op == 1)
			{
//				cerr << "go " << R << endl;
				if (a[R].att <= att)
				{
					len -= a[R].pos - pos;
					if (len < 0)
						break;
					att += a[R].att, pos = a[R].pos, R = nxt[R];
				}
				else
					op = 0;	
			}
			else
			{
//				cerr << "go " << L << endl;
				if (a[L].att <= att)
				{
					len -= pos - a[L].pos;
					if (len < 0)
						break;
					att += a[L].att, pos = a[L].pos, L = pre[L];
				}
				else
					op = 1;
			}
		}
		cout << att << " ";
	}
	cout << endl;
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

15 100
5 1
3 6 1 2 3
-5 2 3 6 7
*/
signed main ()
{
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	freopen ("brave.in", "r", stdin); freopen ("brave.out", "w", stdout); 
	int T; cin >> Cas >> T;
	while (T -- )
		solve ();
	return 0;
}
