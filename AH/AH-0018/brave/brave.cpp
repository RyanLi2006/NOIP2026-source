#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+10,M = 2010;
ll a[N],x[N],n,q,b,y,t,sum[N];
ll minl[N];
ll dis[M][M];
int pd[N];
ll read();
int halfr(int l,int r)
{
	int root = l;
	int mid;
	while(l <= r)
	{
		mid = (l+r) / 2;
		if(dis[root][mid] <= b) l = mid + 1;
		else r = mid - 1;
	}
	return r;
}

int halfl(int l,int r)
{
	int root = r;
	int mid;
	while(l <= r)
	{
		mid = (l+r) / 2;
		if(dis[root][mid] <= b) r = mid - 1;
		else l = mid + 1;
	}
	return l;
}

void walk(int l,int r,int root)
{
	if(!t) return;
	if(l < r or (l ==r and l > root))
	{
		if(x[l] - x[root] > t) {t = 0;return;} 
		t -= (x[l] - x[root]); b += a[l];
		for(int i=l+1;i<=r;i++)
		{
			if(t < x[i] - x[i-1]) {t = 0;return;} 
			t -= (x[i]-x[i-1]); b += a[i];
		}
		t = 0;
		return ;
	}
	if(x[root] - x[l] > t) {t = 0;return;} 
	t -= (x[root] - x[l]); b += a[l];
	for(int i=l-1;i>=r;i--)
	{
		if(t < x[i+1] - x[i]) {t = 0;return;} 
		t -= (x[i+1]-x[i]); b += a[i];
	}
	t = 0;
}


bool skill()
{
	if(n <= 2000)
	{
		a[n+1] = 0;
		x[n+1] = 0x3f3f3f3f3f3f3f3f;
		x[0] = -0x3f3f3f3f3f3f3f3f;
		sum[0] = x[0];
		for(int i=1;i<=n;i++) dis[i][i] = a[i];
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				dis[i][j] = max(dis[i][j-1],a[j] - (sum[j-1] - sum[i-1]));
		for(int i=1;i<=n;i++)
			for(int j=i-1;j>=1;j--)
				dis[i][j] = max(dis[i][j+1],a[j] - (sum[i] - sum[j]));
		while(q--)
		{
			b = read(),y = read(),t = read();
			bool pd = false;
			int r = upper_bound(x+1,x+n+1,y) - x;
			int l = r - 1;
			t += y - x[l];
			while(t>0)
			{
				int R = halfr(r,n);
				if(R < r)
				{
					if(pd) break;
					if(t < x[r] - x[l])break;
					t -= (x[r]-x[l]);
					if(!t)
					{
						if(b >= a[r]) b += a[r];
						break;
					}
				}
				else if(t and t >= x[R+1] - x[l])
				{
					t -= (x[R+1] - x[l]);
					b += sum[R] - sum[r-1];
					r = R+1;
					if(r > n) break;
				}
				else 
				{
					walk(r,R,l);
					break;
				}
				int L = halfl(1,l);
				if(L>l)
				{
					if(pd) break;
					if(t < (x[r] - x[l])) break;
					t -= (x[r]-x[l]);
					if(!t)
					{
						if(b >= a[l]) b += a[l];
						break;
					}
				}
				else if(t and t >= x[r] - x[L-1])
				{
					t -= (x[r] - x[L-1]);
					b += sum[l] - sum[L-1];
					l = L - 1; 
					if(l < 1) break;
				}
				else {
					walk(l,L,r);
					break;
				}
				if(!pd) pd = true;
			}
			cout << b << ' ';
		}
		puts("");
		return true;
	}
	return false;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		n = read(),q = read();
		for(int i=1;i<=n;i++) a[i] = read();
		for(int i=1;i<=n;i++) x[i] = read();
		for(int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i];
		for(int i=1;i<=n;i++)
			minl[i] = max(minl[i-1],a[i] - sum[i-1]);
		if(skill()) continue;
		while(q--)
		{
			b = read(),y = read(),t = read();
			if(c <= 2 or (c >= 4 and c <= 6))
			{
				for(int i=0;i<=n+1;i++) pd[i] = 0;
				int d = lower_bound(x+1,x+n+1,y) - x;
				ll op = 1;
				while(t)
				{
					y += op; t -- ;
					if(d >= 1 and d <=n and y == x[d])
					{
						if(b >= a[d])
						{
							b += a[d]; pd[d] = 1;
							while(d+op <= n and d+op >= 1 and pd[d+op]) d += op;
							d += op;
						} 
						else 
						{
							op *= -1;
							while(d+op <= n and d+op >= 1 and pd[d+op]) d += op;
							d += op;
						}
					}
				}
				cout << b << " ";
				continue;
			}
			else if(c >= 15 and c<= 17)
			{
				int d = upper_bound(minl+1,minl+n+1,b) - minl - 1;
				if(t+y >= x[d]) b += sum[d];
				else
				{
					int D = upper_bound(x+1,x+d+1,t+y) - x - 1;
					b += sum[D];
				}
				cout << b << ' ';
				continue;
			}
		}
		puts("");
	}
	return 0;
}

ll read()
{
	ll s = 0,f = 1;
	char ch = getchar();
	while(!isdigit(ch))
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(isdigit(ch))
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s*f;
}
