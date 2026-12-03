#include <bits/stdc++.h>
#define int long long
using namespace std;
int lmt[31][600001][2];
int s[600001][2];
int a[600001];
int x[600001];

inline int read()
{
	int op = 1;
	int tsum = 0;
	char ch;
	do
	{
		ch = getchar();
	}
	while(ch != '-'&&(ch < '0'||ch > '9'));
	if(ch == '-')
	{
		op = -1,ch = getchar();
	}
	while(ch >= '0'&&ch <= '9')
	{
		tsum = tsum*10+ch-'0',ch = getchar();
	}
	return op*tsum;
}

inline void write(int x)
{
	if(x == 0)
	{
		return;
	}
	if(x < 0)
	{
		putchar('-');
		write(-x);
	}
	else
	{
		write(x/10);
		putchar(x%10+'0');
	}
}

int ask(int l,int r,int op)
{
	int k = log2(r-l+1);
	return max(lmt[k][l][op],lmt[k][r-(1 << k)+1][op]);
}

void lll(int id)
{
	int n,q;
	n = read();
	q = read();
	for(int i = 1;i <= n;i++)
	{
		a[i] = read();
	}
	for(int i = 1;i <= n;i++)
	{
		x[i] = read();
	}
	s[0][0] = 0;
	for(int i = 1;i <= n;i++)
	{
		lmt[0][i][0] = a[i]-s[i-1][0];
		s[i][0] = s[i-1][0]+a[i];
	}
	s[n+1][0] = 0;
	for(int i = 1;(1 << i) <= n;i++)
	{
		for(int j = 1;j+(1 << i)-1 <= n;j++)
		{
			lmt[i][j][0] = max(lmt[i-1][j][0],lmt[i-1][j+(1 << (i-1))][0]);
		}
	}
	s[n+1][1] = 0;
	for(int i = n;i >= 1;i--)
	{
		lmt[0][i][1] = a[i]-s[i+1][1];
		s[i][1] = s[i+1][1]+a[i];
	}
	s[0][1] = 0;
	for(int i = 1;(1 << i) <= n;i++)
	{
		for(int j = 1;j+(1 << i)-1 <= n;j++)
		{
			lmt[i][j][1] = max(lmt[i-1][j][1],lmt[i-1][j+(1 << (i-1))][1]);
		}
	}
	while(q--)
	{
		int b,y,r;
		b = read();
		y = read();
		r = read();
		
//		if(id == 517)
//		{
//			cerr << b << " " << y << " " << r << endl;
//		}
		
		int rep_cnt = 0;
		int op = 1;
		int efl,efr,efans;
		int tl,tr;
		efl = 1;
		efr = n;
		efans = n+1;
		while(efl <= efr)
		{
			int mid = (efl+efr) >> 1;
			if(y <= x[mid])
			{
				efr = mid-1;
				efans = mid;
			}
			else
			{
				efl = mid+1;
			}
		}
		tr = efans;
		tl = efans-1;
		while(true)
		{
			if(op == 1)
			{
				if(tr == n+1)
				{
					goto end;
				}
				efl = tr,efr = n,efans = n+1;
				while(efl <= efr)
				{
					int mid = (efl+efr) >> 1;
					if(ask(tr,mid,0)+s[tr-1][0] > b)
					{
						efr = mid-1,efans = mid;
					}
					else
					{
						efl = mid+1;
					}
				}
				if(x[min(n,efans)]-y > r)
				{
					efl = tr,efr = min(n,efans);
					while(efl <= efr)
					{
						int mid = (efl+efr) >> 1;
						if(x[mid]-y > r)
						{
							efr = mid-1,efans = mid;
						}
						else
						{
							efl = mid+1;
						}
					}
					b += s[efans-1][0]-s[tr-1][0];
					goto end;
				}
				else
				{
					b += s[efans-1][0]-s[tr-1][0];
					if(efans == n+1)
					{
						goto end;
					}
					else
					{
						r -= x[efans]-y,y = x[efans],op = -1;
						if(tr == efans)
						{
//							printf("%lld,%lld\n",tl,tr);
							
							rep_cnt++;
							if(rep_cnt > 2)
							{
								goto end;
							}
						}
						tr = efans;
					}
				}
			}
			else
			{
				if(tl == 0)
				{
					goto end;
				}
				efl = 1,efr = tl,efans = 0;
				while(efl <= efr)
				{
					int mid = (efl+efr) >> 1;
					if(ask(mid,tl,1)+s[tl+1][1] > b)
					{
						efl = mid+1,efans = mid;
					}
					else
					{
						efr = mid-1;
					}
				}
				
//				if(id == 517)
//				{
//					cerr << efans << endl;
//				}
				
				if(y-x[max(1ll,efans)] > r)
				{
					efl = max(1ll,efans),efr = tl;
					while(efl <= efr)
					{
						int mid = (efl+efr) >> 1;
						if(y-x[mid] > r)
						{
							efl = mid+1,efans = mid;
						}
						else
						{
							efr = mid-1;
						}
					}
					
//					if(id == 517)
//					{
//						cerr << y-x[2] << endl;
//					}
					
					b += s[efans+1][1]-s[tl+1][1];
					goto end;
				}
				else
				{
					b += s[efans+1][1]-s[tl+1][1];
					if(efans == 0)
					{
						goto end;
					}
					else
					{
						r -= y-x[efans],y = x[efans],op = 1;
						if(tl == efans)
						{
							rep_cnt++;
							if(rep_cnt > 2)
							{
								goto end;
							}
						}
						tl = efans;
					}
				}
			}
			
//			printf("%lld %lld %lld\n",b,y,r);
//			if(id == 517)
//			{
//				cerr << b << " " << y << " " << r << endl;
//			}
		}
		end:
		write(b);
		if(q != 0)
		{
			putchar(' ');
		}
	}
	putchar('\n');
	
//	if(id == 517)
//	{
//		cerr << n << endl;
//		for(int i = 1;i <= n;i++)
//		{
//			cerr << a[i] << " ";
//		}
//		cerr << endl;
//		for(int i = 1;i <= n;i++)
//		{
//			cerr << x[i] << " ";
//		}
//		cerr << endl;
//	}
}

#undef int
int main()
{
#define int long long
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c = read();
	t = read();
	for(int i = 1;i <= t;i++)
	{
		lll(i);
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/
