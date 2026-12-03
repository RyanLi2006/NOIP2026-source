#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int MAXN = 5e5 + 5;
int c, t;
int n, q;
struct node{
	int pla, val;
	
	bool operator < (const node &x)const{
		return pla < x.pla;
	}	
}a[MAXN];

int Search(int x)
{
	int r = n, l = 1, ans = n + 1;
	while(l <= r)
	{
		int mid = l + r >> 1;
//		cout << l << ' ' << r << ' ' << mid << '\n';
		if (a[mid].pla >= x)
		{
			ans = mid;
			r = mid-1;
		}else{
			l = mid+1;
		}
	}
	return ans;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i].val;
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i].pla;
		}
//		for (int i = 1; i <= n; i++)
//			cout << a[i].pla << ' ';
//		cout << '\n';
		while (q--)
		{
			int now;
			ll tim, hav;
			cin >> hav >> now >> tim;
			int thi = Search(now);
			if (thi > n)
			{
				cout << hav << ' ';
				continue;
			}
			int nxt[] = {thi - 1, thi};
			int way = 1;
			int cnt = 0;
			while(true)
			{
				if (nxt[way] < 1 || nxt[way] > n) 	break;
				int nxt_pla = a[nxt[way]].pla;
				int nxt_val = a[nxt[way]].val;
				if (tim < nxt_pla - now)	break;
				if (hav < nxt_val)
				{
					tim -= nxt_pla - now;
					now = nxt_pla;
					way = !way;
					cnt ++;
					if (cnt >= 2)	break;
				}else{
					if (way == 1)
						nxt[way] = nxt[way] + 1;
					else 
						nxt[way] = nxt[way] - 1;
					tim -= nxt_pla - now;
					now = nxt_pla;
					hav += nxt_val;
//					cout << tim << ":" << hav << '\n';
				}
			}
			cout << hav << ' ';
		}
		cout << '\n';
	}
	return 0;
}
