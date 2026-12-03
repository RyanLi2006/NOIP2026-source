#include <bits/stdc++.h>
using namespace std;
long long read()
{
	long long ret = 0,f = 1;
	char c = getchar();
	while(c > '9' || c < '0')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c <= '9' && c >= '0')
	{
		ret = ret * 10 + (int)(c - '0');
		c = getchar();
	}
	return ret * f;
}
int c,frq;
int n,q;
const int N = 5e5 + 7; 
int a[N];
int x[N];
int b[N];
unordered_map <int,int> mp;
int key[N];
int lg[N];
int pw[35];
long long cnt[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin >> c >> frq;
	lg[0] = 0;
	lg[1] = 0;
	lg[2] = 1;
	for(int t = 3;t <= 500000;t++)
	{
		lg[t] = lg[t/2] + 1;
	}
	pw[0] = 1;
	for(int t = 1;t <= 30;t++)
	{
		pw[t] = pw[t - 1] * 2;
	}
	while(frq--)
	{
		cin >> n >> q;
		int spj = 0;
		for(int t = 1;t <= n;t++)
		{
			cin >> a[t];
			cnt[t] = cnt[t - 1] + a[t];
		}
		for(int t = 1;t <= n;t++)
		{
			cin >> x[t];
			b[t] = x[t]; 
		}
		sort(b + 1,b + n + 1);
		int m = unique(b + 1,b + n + 1) - b - 1;
		for(int t = 1;t <= n;t++)
		{
			mp[b[t]] = t;
			key[t] = b[t];
		}
		while(q--)
		{
			int spj = 0;
			long long b,y;
			long long tim;
			long long cpy;
			cin >> b >> y >> tim;
			cpy = tim;
			int begin = x[upper_bound(x + 1,x + n + 1,y) - x];
			begin = mp[begin];
			bool flag = 1;
			int l = begin - 1,r = begin;
			bool first = 1;
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			while(tim > 0)
			{
				if(spj == 2)
				{
					break;
				}
				if(flag)
				{
					int t;
					for(t = r;t <= n;t++)
					{
						tim -= abs(y - key[t]);
						//cout << t << " " << tim << endl;
						if(tim < 0) break;
						y = key[t];
						if(a[t] <= b)
						{
							b += a[t];
						}
						else
						{
							r = t;
							y = t;
							break;
						}
					}
					r = t;
					y = t;
					if(t == r) spj++;
//					r = best + 1;
//					int ll = r,rr = n;
//					int best = -1;
//					while(ll <= rr)
//					{
//						int mid = (ll + rr) / 2;
//						int ntim;
//						if(!first) ntim = key[mid] - key[l];
//						else
//						{
//							//cout << "!" << endl;
//							ntim = key[mid] - y;
//						}
//						//cout << key[mid] << " " << y << " " << mid << " " << ntim << endl;
//						long long nb = b + cnt[mid] - cnt[r - 1];
//						cout << cnt[mid] << " " << cnt[r - 1] << " " << nb << " " << a[mid] << " " << mid << endl;
//						
//						if(find(r,mid) > b || nb < a[mid] || ntim > tim)
//						{
//							rr = mid - 1;
//						}
//						else
//						{
//							best = mid;
//							ll = mid + 1;
//						}
//						//cout << mid << endl;
//					}
//					cout << best << endl;
//					if(best == -1)
//					{
//						if(first)
//						{
//							tim -= key[r] - y;
//							flag = !flag;
//							spj++;
//							continue;
//						}
//						tim -= key[r] - key[l];
//						flag = !flag;
//						spj++;
//						continue;
//					}
//				//	cout << r << " " << best << endl;
//					if(find(r,best) <= b)
//					{
//						b += cnt[best] - cnt[r - 1];
//					}
//					if(!first) tim -= key[best + 1] - key[l];
//					else
//					{
//						tim -= key[best + 1] - y;
//					}
//					r = best + 1;
//					//cout << tim << endl;
				}
				else
				{
					if(l < 1) spj++;
					int t;
					for(t = l;t >= 1;t--)
					{
						tim -= abs(y - key[t]);
						if(tim < 0) break;
						y = key[t];
						if(a[t] <= b)
						{
							b += a[t];
						}
						else
						{
							l = t;
							y = t;
							break;
						}
						//cout << b << endl;
					}
					if(t == l) spj++;
					l = t;
					y = t;
//					if(find(best,l) <= b)
//					{
//						b += cnt[l] - cnt[best - 1];
//					}
//					tim -= key[r] - key[best];
//					l = best - 1;
//					
//					int ll = 1,rr = l;
//					int best = -1;
//					//cout << ll << " " << rr << endl;
//					while(ll <= rr)
//					{
//						int mid = (ll + rr) / 2;
//						//cout << endl;
//						//cout << endl;
//						long long nb = b + cnt[l] - cnt[best - 1];
//						if(find(mid,l) > b || nb < a[mid] || key[r] - key[mid] > tim)
//						{
//							ll = mid + 1;
//						}
//						else
//						{			
//							best = mid;
//							rr = mid - 1;
//						}
//					}
//					//cout << "! "  << best << endl;
//					if(best == -1)
//					{
//						tim -= key[r] - key[l];
//						flag = !flag;
//						spj++;
//						continue;
//					}
//					if(find(best,l) <= b)
//					{
//						b += cnt[l] - cnt[best - 1];
//					}
//					tim -= key[r] - key[best];
//					l = best - 1;
//					//cout << tim << " " << l << " " << b << endl;
				}
				if(flag == 0 && l == 0)
				{
					break;
				}
				if(flag && r == n + 1)
				{
					break;
				}
				flag = !flag;
				first = 0;
			}
			cout << b << " ";
//			if(b == 10 && q == 0)
//			{
//				cout << endl << endl;
//				cout << n << " " << 1 << endl;
//				for(int t = 1;t <= n;t++)
//				{
//					cout << a[t] << " ";
//				}
//				cout << endl;
//				for(int t = 1;t <= n;t++)
//				{
//					cout << x[t] << " ";
//				}
//				cout << endl;
//				cout << b << " " << y << cpy << endl;
//			}
		}
		cout << endl;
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
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000

0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

0 1
6 1
1 1 8 1 1 1 
-6 -4 -2 0 2 4 
10 -1 1000
*/
