#include <iostream>
#include <cstdio>

#define int long long

#define INF 0x0CCFCCFCCFCCFCCF

using namespace std;

const int MAXN = 6e5 + 10;

int read();

int getpos(int p);

bool mvrt(int i);
bool mvlf(int i);

bool head;

int isdead;

int c, t, n, q, rtp, lfp;

int a[MAXN], x[MAXN], b[MAXN], y[MAXN], r[MAXN];

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read();
	t = read();
	while(t--)
	{
		head = true;
		n = read();
		q = read();
		for(int i = 1; i <= n; i++)
		{
			a[i] = read();
		}
		for(int i = 1; i <= n; i++)
		{
			x[i] = read();
		}
		x[0] = -INF;
		for(int i = 1; i <= q; i++)
		{
			b[i] = read();
			y[i] = read();
			r[i] = read();
			int pos = y[i];	
			rtp = getpos(y[i]);
			lfp = rtp - 1;
			//cout << "! " << lfp << " " << rtp << endl;
			bool infty = false;
			while(r[i] >= 0 && !infty)
			{
				while(r[i] >= 0 && !infty)
				{
					//cout << "! r\n";
					infty = mvrt(i);
					if(infty || !head)
					{
						break;
					}
				}
				while(r[i] >= 0 && !infty)
				{
					//cout <<"! l\n";
					infty = mvlf(i);
					if(infty || head)
					{
						break;
					}
				}
				if(isdead >= 2)
				{
					break;
				}
			}
			printf("%lld ", b[i]);
		}
		printf("\n");
	}
	return 0;
}

int read()
{
	int f = 1, d = 0;
	char op = getchar();
	while(op < '0' || op > '9')
	{
		if(op == '-')
		{
			f = -1;
		}
		op = getchar();
	}
	while(op >= '0' && op <= '9')
	{
		d = (d << 3) + (d << 1) + op - '0';
		op = getchar();
	}
	return d * f;
}

bool mvrt(int i)
{
	bool inf = false;
	//printf("# %lld %lld %lld %lld %lld", rtp, n, r[i], x[rtp], y[i]);
	if(rtp <= n && r[i] - (x[rtp] - y[i]) >= 0)
	{
		r[i] -= (x[rtp] - y[i]);
		//printf("@ From %lld to %lld.\n", y[i], x[rtp]);
		//getchar();
		y[i] = x[rtp];
		if(b[i] >= a[rtp])
		{
			isdead = 0;
			b[i] += a[rtp];
			rtp++;
			if(rtp == n + 1)
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		else
		{
			isdead++;
			head = false;
			return false;
		}
	}
	else
	{
		return true;
	}
}

bool mvlf(int i)
{
	bool inf = false;
	if(lfp >= 1 && r[i] - (y[i] - x[lfp]) >= 0)
	{
		r[i] -= (y[i] - x[lfp]);
		//printf("@ From %lld to %lld.\n", y[i], x[lfp]);
		y[i] = x[lfp];
		if(b[i] >= a[lfp])
		{
			isdead = 0;
			b[i] += a[lfp];
			lfp--;
			if(lfp == 0)
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		else
		{
			isdead++;
			head = true;
			return false;
		}
	}
	else
	{
		return true;
	}
}

int getpos(int p)
{
	int ans = 0, L = 0, R = n + 1;
	while(L <= R)
	{
		int mid = (L + R) >> 1;
		if(x[mid] < p)
		{
			L = mid + 1;
			ans = L;
		}
		else
		{
			R = mid - 1;
		}
	}
	return ans;
}
