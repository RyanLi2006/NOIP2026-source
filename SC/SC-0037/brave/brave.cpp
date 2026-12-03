#include <bits/stdc++.h>
#define int long long
#define get_mid int mid = (l + r) >> 1 
using namespace std;

const int N = 5e5 + 5;
int c, T, n, q, a[N], x[N];
int A, p, t, lp, rp, fc, pos;
int L[22][N], R[22][N], lg[N];

void sol()
{
	int i, flag = 0;
	
	if(fc == 0)
	{
		int beg = rp ? rp : pos;
		int bpo = rp ? x[rp] : p;
	
		for(i = 19; i >= 0; i--)
		{
			int cur = beg + (1 << i) - 1;
			if(cur > n) continue;
			if(x[cur] - bpo > t) continue;
			if(R[i][beg] > A) continue;
			A += a[cur] - a[beg - 1];
			if(cur == n) { t = 0; return; }
			t -= x[cur + 1] - bpo;
			beg = rp = cur + 1;
			bpo = x[beg];
			flag = 1;
		}
		
		if(rp == 0)
		{
			rp = pos;
			flag = 1;
			t -= x[rp] - p;
		}
	}
	if(fc == 1)
	{
		if(pos == 1)
		{
			t = 0;
			return;
		}
		
		int nxt = lp ? lp : pos - 1;
		int npo = lp ? x[lp] : p;
		
		for(i = 19; i >= 0; i--)
		{
			int cur = nxt - (1 << i) + 1;
			if(cur < 1) continue;
			if(npo - x[cur] > t) continue;
			if(L[i][nxt] > A) continue;
			A += a[nxt] - a[cur - 1];
			if(cur == 1) { t = 0; return; }
			t -= npo - x[cur - 1];
			nxt = lp = cur - 1;
			npo = x[nxt];
			flag = 1;
		}
		
		if(lp == 0)
		{
			lp = pos - 1;
			flag = 1;
			t -= p - x[lp];
		}
	}
	
	if(!flag)
		t = 0;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int i, j; 
	cin >> c >> T;
	lg[1] = 0;
	
	for(i = 2; i <= 5e5; i++)
		lg[i] = lg[i >> 1] + 1;
	
	while(T--)
	{
		cin >> n >> q;
		fc = 0;
		
		for(i = 1; i <= n; i++)
			cin >> a[i], a[i] += a[i - 1];
		for(i = 1; i <= n; i++)
			cin >> x[i];
		
		for(i = 1; i <= n; i++)
		{
			L[0][i] = a[i] - a[i - 1];
			
			for(j = 1; i - (1 << (j - 1)) > 0; j++)
			{
				int k = i - (1 << (j - 1));
				L[j][i] = L[j - 1][i] + max(0ll, L[j - 1][k] - (L[j - 1][i] + a[i] - a[k]));
			}
		}
		
		for(i = n; i >= 1; i--)
		{
			R[0][i] = a[i] - a[i - 1];
			
			for(j = 1; i + (1 << (j - 1)) <= n; j++)
			{
				int k = i + (1 << (j - 1));
				R[j][i] = R[j - 1][i] + max(0ll, R[j - 1][k] - (R[j - 1][i] + a[k - 1] - a[i - 1]));
			}
		}

		while(q--)
		{
			cin >> A >> p >> t;
			fc = lp = rp = 0;
			
			if(p > x[n])
			{
				cout << A << " ";
				continue;
			}
			
			int l = 1, r = n;
			
			while(l <= r)
			{
				get_mid;
				
				if(x[mid] > p)
				{
					pos = mid;
					r = mid - 1;
				}
				else
					l = mid + 1;
			}
			
			while(1)
			{
				sol();	
				fc ^= 1;
				t -= (rp ? x[rp] : p) - (lp ? x[lp] : p);
				if(t <= 0) break;
			}
			
			cout << A << " ";
		}
		
		cout << "\n";
	}

	return 0;
}

//100 pts AC 138 min