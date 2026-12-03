#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 50;
int c, n, a[N], x[N], t, q;
int sum[N], f[N][20], sum1[N], f1[N][20], sum2[N];
int Log2[N];
inline int query(int l, int r)
{
	int len = r - l + 1;
	int k = Log2[len];
	return max(f[l][k], f[r - (1 << k) + 1][k]); 
} 

inline int query1(int l, int r)
{
	int len = r - l + 1;
	int k = Log2[len];
	return max(f1[l][k], f1[r - (1 << k) + 1][k]);	
} 

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	Log2[0] = -1;
	for(int i = 1; i <= N - 1; i ++ )
		Log2[i] = Log2[i / 2] + 1;
	while(t -- )
	{
		scanf("%lld%lld", &n, &q);
		for(int i = 0; i <= n + 1; i ++ )
			for(int j = 0; j <= 19; j ++ )
				f[i][j] = -1e18, f1[i][j] = -1e18;
		for(int i = 0; i <= n + 1; i ++ )
			sum[i] = sum1[i] = 0;
		for(int i = 1; i <= n; i ++ )
			scanf("%lld", &a[i]), sum[i] = sum[i - 1] + a[i], f[i][0] = a[i] - sum[i - 1];
		for(int i = n; i >= 1; i -- )
			sum1[i] = sum1[i + 1] + a[i], f1[i][0] = a[i] - sum1[i + 1];
		
		for(int i = 1; i <= n; i ++ )
		{
			scanf("%lld", &x[i]);
			if(i == 1)
				sum2[i] = 0;
			else
				sum2[i] = sum2[i - 1] + (x[i] - x[i - 1]);
		}
		sum2[n + 1] = sum2[n];
		for(int j = 1; j <= 19; j ++ )
			for(int i = 1; (i + (1 << j) - 1) <= n; i ++ )
			{
				f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]),
				f1[i][j] = max(f1[i][j - 1], f1[i + (1 << (j - 1))][j - 1]);
			}
		while(q -- )
		{
			int b, y, R;
			scanf("%lld%lld%lld", &b, &y, &R);
			int l = 0, r = n + 1;
			while(l + 1 < r)
			{
				int mid = (l + r) >> 1;
				if(x[mid] >= y)
					r = mid;
				else
					l = mid;
			}	
			int nowp = r;
			int posr = nowp, posl = nowp - 1;
			int lstl = posl, lstr = posr;
			bool fi = 0;
			if(nowp > n)
			{
				cout << b << ' ';
				continue; 
			} 
			while((posl <= n || posr >= 1) && R >= 0)
			{
				l = posr - 1, r = n + 1;
				while(l + 1 < r)
				{
					int mid = (l + r) >> 1;
					if(query(posr, mid) + sum[posr - 1] <= b) 
						l = mid;
					else	
						r = mid; 
				}  
				int tR = R;
				if(!fi && l != posr - 1)
					R -= (sum2[l + 1] - sum2[posr] + (x[posr] - y));
				else
					R -= (sum2[l + 1] - sum2[posr]);
				if(R < 0) 
				{
					r = l + 1;
					l = posr - 1;
					int k = posr;
					if(!fi) 
						tR -= (x[posr] - y);
					if(tR < 0)
						break;
					while(l + 1 < r)
					{
						int mid = (l + r) >> 1;
						if(sum2[mid] - sum2[k] <= tR)
							l = mid;
						else	
							r = mid; 
					}
					b += sum[l] - sum[posr - 1];
					break;
				}
				
				fi = 1;
				if(l != posr - 1)
					b += sum[l] - sum[posr - 1];
				posr = l + 1;
				if(posr > n)
					break;
				R -= (sum2[posr] - sum2[posl]); 
				if(R < 0)
					break;
			
				l = 0, r = posl + 1;
				while(l + 1 < r) 
				{
					int mid = (l + r) >> 1;
					if(query1(mid, posl) + sum1[posl + 1] <= b)
						r = mid;
					else
						l = mid;
				}
				if(r == posl + 1)
					break; 
				
				tR = R;
				R -= sum2[posl] - sum2[r - 1];
				if(R < 0)
				{
					l = r - 1, r = posr + 1;
					while(l + 1 < r)
					{
						int mid = (l + r) >> 1;
						if(sum2[posl] - sum2[mid] <= tR)
							r = mid;
						else
							l = mid; 
					}
					b += sum1[r] - sum1[posl + 1];
					break;
				}
				
				b += sum1[r] - sum1[posl + 1];
				posl = r - 1;
				R -= (sum2[posr] - sum2[posl]);
				if(R < 0)
					break;
				if(posl <= 0)
					break;
				lstl = posl, lstr = posr;
				fi = 1;
			}
			cout << b << ' ';
		}
		cout << '\n'; 
	}
	return 0;	
} 
