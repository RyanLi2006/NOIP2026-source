#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
//#define int long long
//#define DEBUG
using namespace std;

const int MAXN = 5e5+5;
int a[MAXN] = {0},pos[MAXN] = {0},pre[MAXN] = {0},nxt[MAXN] = {0},tp[MAXN] = {0},tn[MAXN] = {0},minb[MAXN] = {0};
ll sum[MAXN] = {0};

ll read()
{
	ll res = 0;
	bool f = 0;
	char tc = getchar();
	while(tc < '0' || tc > '9')
	{
		if(tc == '-') f = 1;
		tc = getchar();
	}
	while(tc >= '0' && tc <= '9')
	{
		res = (res<<1)+(res<<3)+(tc^48);
		tc = getchar();
	}
	return f?-res:res;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c = read(),T = read();
	while(T--)
	{
		int n = read(),q = read();
		for(int i = 0;i < n;i++) a[i] = read();
		for(int i = 0;i < n;i++) pos[i] = read();
		pre[0] = nxt[n-1] = -1;
		for(int i = 1;i < n;i++) pre[i] = i-1;
		for(int i = 0;i < n-1;i++) nxt[i] = i+1;
		sum[0] = minb[0] = a[0];
		for(int i = 1;i < n;i++)
		{
			minb[i] = max(1ll*minb[i-1],1ll*a[i]-sum[i-1]);
			sum[i] = sum[i-1]+a[i];
		}
		for(int i = 0;i < n;i++)
			tp[i] = pre[i],tn[i] = nxt[i];
		
		while(q--)
		{
			ll b = read(),pp = read(),r = read();
			if(c >= 15)
			{
				int fpos = upper_bound(pos,pos+n,pp+r)-pos;
				int bpos = upper_bound(minb,minb+n,b)-minb;
				if(!fpos || !bpos)
				{
					if(!q) printf("%lld",b);
					else printf("%lld ",b);
					continue;
				}
				else fpos--,bpos--;
				if(!q) printf("%lld",b+sum[min(fpos,bpos)]);
				else printf("%lld ",b+sum[min(fpos,bpos)]);
				continue;
			}
			int now = upper_bound(pos,pos+n,pp)-pos,cnt = 0;
			bool f = 1;
			if(now == n)
			{
				if(!q) printf("%lld",b);
				else printf("%lld ",b);
				continue;
			}
			r -= pos[now]-pp;
			pp = pos[now];
			while(1)
			{
				#ifdef DEBUG
				cout<<now<<" "<<pre[now]<<" "<<nxt[now]<<endl;
				#endif
				if(now == -1 || r < 0 || cnt > 1) 
				{
					if(!q) printf("%lld",b);
					else printf("%lld ",b);
					break;
				}
				if(a[now] <= b)
				{
					b += a[now];
					cnt = 0;
					if(pre[now] != -1) nxt[pre[now]] = nxt[now];
					if(nxt[now] != -1) pre[nxt[now]] = pre[now];
					now = f?nxt[now]:pre[now];
				}
				else
				{
					cnt++;
					f ^= 1;
					now = f?nxt[now]:pre[now];
				}
				r -= abs(pos[now]-pp);
				pp = pos[now];
			}
			for(int i = 0;i < n;i++)
				pre[i] = tp[i],nxt[i] = tn[i];
		}
		printf("\n");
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
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29
*/
