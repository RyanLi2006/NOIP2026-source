#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10;
int c, t;
long long x[N], n, q;
long long sum[N], a[N], aa[N], mx[20][N], mx2[20][N], b, y, ro;
void st()
{
	for(int i = 1; i <= n; i++) mx2[0][i] = a[i]-(sum[n]-sum[i]); 
	for(int l = 1; l <= 18; l++)
	{
		for(int i = 1; i + (1<<l) -1 <= n; i++)
		{
			mx[l][i] = max(mx[l-1][i], mx[l-1][i+(1<<l-1)]);
			mx2[l][i] = max(mx2[l-1][i], mx2[l-1][i+(1<<l-1)]);
		}
	}
}
long long rd()
{
	long long x=0, f=1; char c=getchar();
	while(c<'0'||c>'9') f-=2*(c=='-'), c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0', c=getchar();
	return x*f;
}
void wrt(long long x)
{
	if(x<0) x=-x, putchar('-');
	if(x>9) wrt(x/10);
	putchar('0'+x%10); 
}
long long get(int l, int r)
{
	int t = log2(r-l+1);
	return max(mx[t][l], mx[t][r-(1<<t)+1]);
}
long long get2(int l, int r)
{
	int t = log2(r-l+1);
	return max(mx2[t][l], mx2[t][r-(1<<t)+1]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
//	if(c <= 12)
//	{
//		while(t--)
//		{
//			n = rd(), q=rd();
//			for(int i = 1; i <= n; i++)
//			{
//				a[i] = rd();
//			}
//			for(int i = 1; i <= n; i++) x[i]=rd();
//			for(int i = 1; i <= n; i++)
//			{
//				sum[i] = sum[i-1]+a[i];
//				mx[0][i] = a[i]-sum[i-1];
//			} 
//			st();
//			while(q--)
//			{
//				b=rd(), y=rd(), ro=rd();
//				int ll, rr;
//				ll = rr = lower_bound(x+1, x+1+n, y)-x;
//				ll--;
//				int w = 1;
//				int k = 0;
//				while(ro)
//				{
//					if(w)
//					{
//						if(x[rr]-y > ro) break;
//						ro -= (x[rr]-y);
//						y = x[rr];
//						if(b < a[rr])
//						{
//							if(k) break;
//							w = 0, k = 1;
//						}
//						else b += a[rr], rr = rr+1;
//					}
//					else
//					{
//						if(y-x[ll] > ro) break;
//						ro -= (y-x[ll]);
//						y = x[ll];
//						if(b < a[ll])
//						{
//							if(k) break;
//							w = 1;
//							k = 1;
//						}
//						else b += a[ll], ll = ll-1;
//					}
//				}
//				wrt(b);
//				putchar(' ');
//			}
//			putchar('\n');
//		}
//	}
//	else
//	{
		while(t--)
		{
			n = rd(), q=rd();
			for(int i = 1; i <= n; i++)
			{
				a[i] = rd();
			}
			for(int i = 1; i <= n; i++) x[i]=rd();
			for(int i = 1; i <= n; i++)
			{
				sum[i] = sum[i-1]+a[i];
				mx[0][i] = a[i]-sum[i-1];
			} 
			sum[n+1] = sum[n];
			st();
			while(q--)
			{
				b=rd(), y=rd(), ro=rd();
				int ll, rr;
				ll = rr = lower_bound(x+1, x+1+n, y)-x;
				ll--;
				int w = 1;
				while(ro)
				{
					if(w)
					{
						int l = rr, r = n;
						while(l < r)
						{
							int mid = l + r + 1 >> 1;
							if(x[mid]-y > ro || get(rr, mid)+sum[rr-1] > b) r = mid-1;
							else l = mid;
						}
						if(x[rr]-y>ro) break;
						ro -= x[l]-y;
						if(b >= a[rr] && rr <= n)
						{
							b += sum[l]-sum[rr-1];
							rr = l+1;
						} 
						else if(y == x[ll]) break;
						y = x[l];
						if(rr == n+1) break;
					}
					else
					{
						int l = 1, r = ll;
						while(l < r)
						{
							int mid = l + r >> 1;
							if(y-x[mid] > ro || get2(mid, ll)+sum[n]-sum[ll] > b) l = mid+1;
							else r = mid;
						}
						if(y-x[ll]>ro) break;
						ro -= y-x[l];
						if(b >= a[ll]&& a[ll])
						{
							b += sum[ll]-sum[l-1];
							ll=l-1;	
							if(l==1) break;
						}
						else if(y==x[rr]) break;
						y = x[l];	
						if(ll==0) break;		
					}
					w = 1-w;
				}
				wrt(b);
				putchar(' ');
			}
			putchar('\n');
		}		
//	}

	return 0;
}

