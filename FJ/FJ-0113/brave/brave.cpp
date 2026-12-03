#include <bits/stdc++.h>
using namespace std;
#define ll long long
int C,T;
int n,q;
ll a[500010], x[500010], s[500010];
ll d[2][500010]; //0:r->l
ll t[2][2000010];
void build(int now, int l, int r)
{
	if(l == r)
	{
		t[0][now] = d[0][l];
		t[1][now] = d[1][l];
		return;
	}
	int mid = (l+r)/2;
	build(now*2,l,mid);
	build(now*2+1,mid+1,r);
	t[0][now] = max(t[0][now*2],t[0][now*2+1]);
	t[1][now] = max(t[1][now*2],t[1][now*2+1]);
}
int query(int now,int l, int r, int L, int R, ll k, int pos)
{
	if(r < L || l > R) return 0;
	if(t[pos][now] <= k) return 0;
	if(l == r) return l;
	int mid = (l+r)/2;
	int res;
	if(pos == 0) res = query(now*2+1,mid+1,r,L,R,k,pos);
	else res = query(now*2,l,mid,L,R,k,pos);
	if(!res)
	{
		if(pos == 0) res = query(now*2,l,mid,L,R,k,pos);
		else res = query(now*2+1,mid+1,r,L,R,k,pos);
	}
	return res;
}
ll b,y,tt;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1; i<=n; i++)
		{
			scanf("%lld",&a[i]);
			s[i] = s[i-1] + a[i];
		}
		for(int i=1; i<=n; i++)
		{
			d[0][i] = a[i] - (s[n] - s[i]);
			d[1][i] = a[i] - s[i-1];
		}
		build(1,1,n);
		for(int i=1; i<=n; i++) scanf("%lld",&x[i]);
		x[0] = -1e18;
		x[n+1] = 1e18;
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&tt);
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			int p = upper_bound(x,x+n+1,y)-x;
			int l = p-1, r = p, f = 1, st = 0;
			while(1)
			{
				if(f)
				{
					ll bb = b-s[r-1];
					int nr = query(1,1,n,r,n,bb,1);
					if(nr == 0 && y+tt >= x[n])
					{
						b += s[n] - s[r-1];
						break;
					}
					else if(x[nr] - y >= tt || nr == 0)
					{
						int to = upper_bound(x,x+n+2,y+tt)-x-1;
						if(to == nr) to--;
						if(to > r-1) b += s[to] - s[r-1];
						break;
					}
					tt -= (x[nr]-y);
					y = x[nr];
					b += s[nr-1] - s[r-1];
					if(r == nr) st++;
					else st = 0;
					r = nr;
				}
				else
				{
					if(l == 0)
					{
						break;
					}
					ll bb = b-(s[n]-s[l]);
					int nl = query(1,1,n,1,l,bb,0);
					if(nl == 0 && x[1] >= y-tt)
					{
						b += s[l];
						break;
					}
					else if(y - x[nl] >= tt || nl == 0)
					{
						int to = lower_bound(x,x+n+2,y-tt)-x;
						if(to == nl) to++;
						if(to-1 < l) b += s[l] - s[to-1];
						break;
					}
					tt -= (y-x[nl]);
					y = x[nl];
					b += s[l] - s[nl];
					if(l == nl) st++;
					else st = 0;
					l = nl;
				}
				f = 1-f;
				if(st == 2)
				{
					break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
}
