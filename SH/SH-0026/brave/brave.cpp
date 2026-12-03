#include<bits/stdc++.h>
using namespace std;

int a[500010];
int x[500010];
long long s[500010];
int st[2][1010];
long long maxn[2][500010];
int nx[2];
int NX[2];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++)scanf("%d",&a[i]);
		for(int i = 1;i <= n;i++)scanf("%d",&x[i]);
		int len = max(2,int(sqrt(n)));
		for(int i = 1;i <= n;i++)s[i] = s[i - 1] + a[i];
		s[n + 1] = s[n];a[n + 1] = 0;x[n + 1] = x[n];
		memset(st,0,sizeof(st));
		for(int i = 1;i <= n;i++)if(!st[1][i / len + 1])st[1][i / len + 1] = i,st[0][i / len] = i - 1;
		st[1][0] = st[0][0] = 0;st[1][n / len + 2] = st[0][n / len + 2] = n + 1;
		for(int i = 1;i <= n;i++)
		{
			int id = i / len + 1;
			if(st[1][id] == i)maxn[1][i] = a[i];
			else maxn[1][i] = max(maxn[1][i - 1],a[i] - s[i - 1] + s[st[1][id] - 1]);
		}
		for(int i = n;i >= 1;i--)
		{
			int id = i / len + 1;
			if(st[0][id] == i)maxn[0][i] = a[i];
			else maxn[0][i] = max(maxn[0][i + 1],a[i] - s[st[0][id]] + s[i]);
		}
		while(q--)
		{
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool dir = 1,flag = 1;
			nx[1] = lower_bound(x + 1,x + n + 1,y) - x;nx[0] = nx[1] - 1;
			if(nx[1] == n + 1){printf("%lld ",b);continue;}
			r -= x[nx[1]] - y;
			if(r < 0)flag = 0;
			if(!flag){printf("%lld ",b + s[nx[1] - 1] - s[nx[0]]);continue;}
			while(nx[dir] != st[dir][nx[dir] / len + 1])
			{
				if(b + s[nx[1] - 1] - s[nx[0]] >= a[nx[dir]])r -= abs(x[nx[dir]] - x[nx[dir] + (dir?1:-1)]),nx[dir] += (dir?1:-1);
				else dir = !dir,r -= r -= x[nx[1]] - x[nx[0]];
				if(b + s[nx[1] - 1] - s[nx[0]] < a[nx[1]] && b + s[nx[1] - 1] - s[nx[0]] < a[nx[0]]){flag = 0;break;}
				if(r < 0){flag = 0;break;}
			}
			if(nx[dir] == 0 || nx[dir] == n + 1)flag = 0;
			if(!flag){printf("%lld ",b + s[nx[1] - 1] - s[nx[0]]);continue;}
			NX[1] = nx[1] / len + 1;NX[0] = nx[0] / len;
			while(nx[dir] != 0 && nx[dir] != n + 1)
			{
				long long now = b;
				if(dir)now += s[st[0][NX[1] - 1]] - s[nx[0]];
				else now += s[nx[1] - 1] - s[st[0][NX[0]]];
				if(now >= maxn[dir][st[!dir][NX[dir]]])
				{
					if(r - abs(x[nx[dir]] - x[st[dir][NX[dir] + (dir?1:-1)]]) < 0)break;
					r -= abs(x[nx[dir]] - x[st[dir][NX[dir] + (dir?1:-1)]]),NX[dir] += dir?1:-1,nx[dir] = st[dir][NX[dir]];
				}
				else
				{
					if(dir)
					{
						int pos = upper_bound(maxn[1] + st[1][NX[1]],maxn[1] + st[1][NX[1] + 1],now) - maxn[1];
						if(r - x[pos] + x[nx[1]] < 0)break;
						r -= x[pos] - x[nx[1]],nx[1] = pos;
						if(r - x[nx[1]] + x[nx[0]] < 0)break;
						r -= x[nx[1]] - x[nx[0]],dir = 0;
					}
					else
					{
						int ll = st[1][NX[0]],rr = nx[0];
						while(ll < rr)
						{
							int mid = (ll + rr + 1) >> 1;
							if(maxn[0][mid] > now)ll = mid;
							else rr = mid - 1;
						}
						int pos = ll;
						if(r - x[nx[0]] + x[pos] < 0)break;
						r -= x[nx[0]] - x[pos],nx[0] = pos;
						if(r - x[nx[1]] + x[nx[0]] < 0)break;
						r -= x[nx[1]] - x[nx[0]],dir = 1;
					}
				}
				if(b + s[nx[1] - 1] - s[nx[0]] < a[nx[1]] && b + s[nx[1] - 1] - s[nx[0]] < a[nx[0]]){flag = 0;break;}
			}
			if(b + s[nx[1] - 1] - s[nx[0]] < a[nx[1]] && b + s[nx[1] - 1] - s[nx[0]] < a[nx[0]])flag = 0;
			if(nx[dir] == 0 || nx[dir] == n + 1)flag = 0;
			if(r < 0)flag = 0;
			if(!flag){printf("%lld ",b + s[nx[1] - 1] - s[nx[0]]);continue;}
			while(1)
			{
				if(b + s[nx[1] - 1] - s[nx[0]] >= a[nx[dir]])r -= abs(x[nx[dir]] - x[nx[dir] + (dir?1:-1)]),nx[dir] += (dir?1:-1);
				else dir = !dir,r -= x[nx[1]] - x[nx[0]];
				if(b + s[nx[1] - 1] - s[nx[0]] < a[nx[1]] && b + s[nx[1] - 1] - s[nx[0]] < a[nx[0]]){flag = 0;break;}
				if(r < 0){flag = 0;break;}
			}
			printf("%lld ",b + s[nx[1] - 1] - s[nx[0]]);
		}
		printf("\n");
	}
	return 0;
}
