#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5+5;
const int INF = 2e18;
int c, t, n, q;
ll a[N], s[N][2], p[N][2], b, T, y, x[N];

struct Tree
{
	ll mx[N*4];
	
	void update(int x)
	{
		mx[x] = max(mx[x*2], mx[2*x+1]);
	}
	
	void build(int x, int l, int r, int id)
	{
		if(l == r)
		{
			mx[x] = p[l][id];
			return ;
		}
		int mid = (l+r)/2;
		build(2*x, l, mid, id);
		build(2*x+1, mid+1, r, id);
		update(x);
	}
	
	ll getmax(int x, int l, int r, int L, int R)
	{
		if(l >= L && r <= R) return mx[x];
		ll mid = (l+r)/2, Max = -INF;
		if(L <= mid) Max = max(Max, getmax(2*x, l, mid, L, R));
		if(R > mid) Max = max(Max, getmax(2*x+1, mid+1, r, L, R));
		return Max;
	}
}t1, t2;

int _2f1(int l, int r, ll m)
{
	int L = l;
	l--, r++;
	while(l < r-1)
	{
		int mid = (l+r)/2;
		ll Max = t1.getmax(1, 1, n, L, mid);
		if(Max > m) r = mid;
		else l = mid;
	}
	return r;
}

int _2f2(int l, int r, ll m)
{
	int R = r;
	l--, r++;
	while(l < r-1)
	{
		int mid = (l+r)/2;
		ll Max = t2.getmax(1, 1, n, mid, R);
		if(Max > m) l = mid;
		else r = mid;
	}
	return l;
}

int _2fr(ll m)
{
	int l = 0, r = n+1;
	while(l < r-1)
	{
		int mid = (l+r)/2;
		if(x[mid] > m) r = mid;
		else l = mid;
	}
	return r;
}

int _2fl(ll m)
{
	int l = 0, r = n+1;
	while(l < r-1)
	{
		int mid = (l+r)/2;
		if(x[mid] >= m) r = mid;
		else l = mid;
	}
	return l;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		scanf("%d%d", &n, &q);
		for(int i = 0; i <= n+1; i++)
			a[i] = s[i][0] = s[i][1] = p[i][0] = p[i][1] = x[i] = 0;
		for(int i = 0; i <= n*4; i++)
			t1.mx[i] = t2.mx[i] = 0;
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
			s[i][0] = s[i-1][0]+a[i];
		}
		for(int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		x[0] = -INF, x[n+1] = INF;
		for(int i = n; i >= 1; i--)
			s[i][1] = s[i+1][1]+a[i];
		for(int i = 1; i <= n; i++)
			p[i][0] = a[i]-s[i-1][0], p[i][1] = a[i]-s[i+1][1];
		t1.build(1, 1, n, 0), t2.build(1, 1, n, 1);
//		for(int i = 1; i <= n; i++)
//			printf("###### %lld %lld \n", p[i][0], s[i][0]);
		while(q--)
		{
			scanf("%lld%lld%lld", &b, &y, &T);
			int r0 = _2fr(y), l0 = r0-1;
			int l = l0+1, r = r0-1, flag = 0, cnt = 0;
			while(T > 0)
			{
				if(!flag)
				{
					int R = _2fr(y+T)-1;
					if(R <= r) break;
					int rt = _2f1(r+1, R, b-s[l-1][0]);
					if(rt > R)
					{
						r = R, T -= x[r]-y, y = x[r];
						break;
					}
					if(rt == r+1) cnt++;
					else cnt = 0;
					r = rt-1, T -= x[rt]-y, y = x[rt], flag = 1;
				}
				else
				{
					int L = _2fl(y-T)+1;
					if(L >= l) break;
					int lt = _2f2(L, l-1, b-s[r+1][1]);
					if(lt < L)
					{
						l = L, T -= y-x[l], y = x[l];
						break;
					}
					if(lt == l-1) cnt++;
					else cnt = 0;
					l = lt+1, T -= y-x[lt], y = x[lt], flag = 0;
				}
				if(cnt >= 2) break;
			}
//			printf("%lld %lld ", l0, r0);
			printf("%lld ", b+s[r][0]-s[l0][0]+s[l][1]-s[r0][1]);
		}
		puts("");
	}
	
	return 0;
}
