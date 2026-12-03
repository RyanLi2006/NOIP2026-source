#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
const int inf = 0x3f3f3f3f;
int n,q,c,t;
int w[N],p[N];
bool vis[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) scanf("%lld",&w[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&p[i]);
		while(q--)
		{
			int b,y,r,cnt=0,dir = 1,st,ed;
			scanf("%lld%lld%lld",&b,&y,&r);
			int pos;
			pos = lower_bound(p+1,p+n+1,y)-p;
			if(pos==n+1) 
			{
				printf("%lld ",b);
				memset(vis,0,sizeof(vis));
				continue;
			}
			r-=p[pos]-y;
			while(r>=0&&cnt<=n)
			{
				if(pos>n||pos<=0) break;
				if(w[pos]<=b)
				{
					vis[pos]=1;
					cnt++; 
					b+=w[pos];
					if(cnt==n) break;
					st = p[pos];
					pos+=dir;
					while(vis[pos]) pos+=dir;
					ed = p[pos];
					r-=abs(ed-st);
				}
				else
				{
					dir=-dir;
					st = p[pos];
					pos+=dir;
					while(vis[pos]) pos+=dir;
					ed = p[pos];
					r-=abs(ed-st);
					if(w[pos]>b) break;
				}
			}
			printf("%lld ",b);
			memset(vis,0,sizeof(vis)); 
		}
		printf("\n");
	}
}

