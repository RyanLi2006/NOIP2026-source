#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e5+10;
using ll = long long;
int c,T;
int n,q;
bool vis[N];
int nxt[N],pre[N];
ll a[N],x[N];
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	x[0]=-1e10; x[n+1]=1e15;
		
	while(q--)
	{
		ll b,y,r; cin>>b>>y>>r;
		for(int i=0;i<=n;i++)
			nxt[i]=i+1,pre[i]=i-1,vis[i]=0;
		pre[0]=-1; nxt[n+1]=-1; vis[n+1]=0;
		for(int i=0;i<=n;i++)
			if(y>=x[i] && y<=x[i+1])
			{
				if(i>0 && i<n) 
					if(b<a[i] && b<a[i+1]) break;
				bool dire=0;
				while(r>0)
				{
					if(!dire)
					{
						if(i>=n) break;
						if(nxt[i]==-1) break;
						if(a[nxt[i]]<=b)
						{
							if(r-x[nxt[i]]+y<0) break;
							r-=x[nxt[i]]-y;
							b+=a[nxt[i]];
							i=nxt[i]; y=x[i];
							if(pre[i]!=-1) nxt[pre[i]]=nxt[i];
							if(nxt[i]!=-1) pre[nxt[i]]=pre[i];
						}
						else 
						{
							if(vis[nxt[i]]) break;
							dire=1;
							r-=x[nxt[i]]-y; i=nxt[i]; y=x[i]; 
						}
						vis[i]=1;
					}
					else
					{
						if(i<=1) break;
						if(pre[i]==-1) break;
						if(a[pre[i]]<=b)
						{
							if(r-y+x[pre[i]]<0) break;
							b+=a[pre[i]];
							r-=y-x[pre[i]];
							i=pre[i]; y=x[i];
							if(pre[i]!=-1) nxt[pre[i]]=nxt[i];
							if(nxt[i]!=-1) pre[nxt[i]]=pre[i];
						}
						else
						{ 
							if(vis[pre[i]]) break;
							dire=0;
							r-=y-x[pre[i]]; i=pre[i]; y=x[i];
						}
						vis[i]=1;
					}
				}
				break;
			}
		printf("%lld ",b);
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
