#include<bits/stdc++.h>
// #define int long long
#define fi first
#define se second
#define mkp make_pair
#define ep emplace_back
using namespace std;
using vi = vector<int>;
using pii = pair<int,int>;
using ll = long long;
const int N = 5e5 + 10;

template<typename T> void rd(T &x)
{
	x = 0;bool f = false;
	char ch = getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f = true;
		ch = getchar();
	}
	while('0'<=ch&&ch<='9') x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	if(f) x = -x;
}
int a[N], x[N], l2[N];
ll w[N], mx1[20][N], mx2[20][N];
int T;

int Main()
{
	int n, q, i, j;
	rd(n), rd(q);
	for(i=1;i<=n;i++) rd(a[i]), w[i] = w[i-1] + a[i];
	for(i=1;i<=n;i++) rd(x[i]);
	for(i=1;i<=n;i++) mx2[0][i] = a[i] + w[i], mx1[0][i] = a[i] - w[i-1];
	// printf("%lldddddddddd\n", mx2[0][3]);
	for(i=1;(1<<i)<=n;i++) for(j=1;j<=n;j++)
	{
		if(j+(1<<i)-1<=n) mx1[i][j] = max(mx1[i-1][j],mx1[i-1][j+(1<<(i-1))]);
		if(j>=(1<<i)) mx2[i][j] = max(mx2[i-1][j],mx2[i-1][j-(1<<(i-1))]);
		// if(j==4&&i==1) printf("%llddddd %lld\n", mx2[i-1][j-1], mx2[i][j]);
	}
	while(q--)
	{
		ll b, y, r, nl, nr, pos;
		rd(b), rd(y), rd(r);
		nr = lower_bound(&x[1],&x[n]+1,y) - x;
		if(nr>n||x[nr]-y>r)
		{
			printf("%lld ", b);
			continue;
		}
		nl = nr - 1, r -= x[nr] - y, pos = x[nr];
		int tw = 1, br = 0, fi = 1;
		while(r>=0)
		{
			// printf("%lld %lld | %lld %lld\n", nl, nr, pos, tw);
			int hv = 0;
			if(tw==1)
			{
				// printf("%d %d %d %d %d\n", nl, nr, r, mx1[0][1], mx1[1][1]);
				for(i=l2[n-nr+1];i>=0;i--) if(nr+(1<<i)-1<=n&&b-w[nr-1]>=mx1[i][nr])
				{
					// printf("i is %dd\n", i);
					int p = nr + (1 << i);
					hv = 1;
					if(p>n||x[p]-pos>r)
					{
						ll to = r + pos, tp = upper_bound(&x[1],&x[n]+1,to) - x - 1;
						if(tp>=nr) b += w[tp] - w[nr-1];
						br = 1;
						break;
					}
					r -= x[p] - pos, b += w[p-1] - w[nr-1], nr = p, pos = x[p];
				}
				tw = 0;
			}
			else
			{
				// printf("%lldd %lld\n", b+w[nl-1], mx2[0][nl]);
				// printf("%lld %lld %lld %lld %lld\n", b, nl, b+w[nl], mx2[0][3], mx2[2][4]);
				for(i=l2[nl];i>=0;i--) if(nl-(1<<i)+1>=1&&b+w[nl]>=mx2[i][nl])
				{
					// printf("i %lldd\n", i);
					int p = nl - (1 << i);
					hv = 1;
					if(p<1||pos-x[p]>r)
					{
						ll to = pos - r, tp = lower_bound(&x[1],&x[n]+1,to) - x;
						if(tp<=nl) b += w[nl] - w[tp-1];
						br = 1;
						break;
					}
					// printf("add (%lld,%lld]\n", p, nl);
					r -= pos - x[p], b += w[nl] - w[p], nl = p, pos = x[p];
				}
				tw = 1;
			}
			if(br||(!hv&&!fi)) break;
			fi = 0;
		}
		printf("%lld ", b);
	}
	printf("\n");
	return 0;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, t, i;
	for(i=2;i<=N-10;i++) l2[i] = l2[i/2] + 1;
	rd(c), rd(t);
	for(T=1;T<=t;T++) Main();
	return 0;
}