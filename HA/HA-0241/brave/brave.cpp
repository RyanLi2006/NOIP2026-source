#include<bits/stdc++.h>
#define ll long long
#define SNSNMO 110
using namespace std;
const int MAXN=500010;
int c,t;
int n,q;
struct edge{
	int a,w;
}g[MAXN];
bool vis[MAXN];
bool cmp(edge x,edge y)
{
	return x.w<y.w;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)
		{
			cin>>g[i].a;
		}
		for(int i=1;i<=n;++i)
		{
			cin>>g[i].w;
		}
		sort(g+1,g+1+n,cmp);
		g[0].w=-0x3f3f3f3f,g[n+1].w=0x3f3f3f3f;
		for(int i=1;i<=q;++i)
		{
			memset(vis,0,sizeof(vis));
			ll b,y,r,d=1,pos;
			cin>>b>>y>>r;
			for(int i=0;i<=n;++i) 
				if(g[i].w<y&&g[i+1].w>=y)
				{
					pos=i+1;
					break;
				}
//			cout<<pos<<'\n';
			while(r>0)
			{
				if(pos>n||pos<1||abs(g[pos].w-y)>r) break;
				if(d>0)
				{
					if(vis[pos])
					{
						pos++;
						continue;
					}
//					cout<<"_____"<<'\n';
					if(b>=g[pos].a)
					{
						b+=g[pos].a;
						r-=(g[pos].w-y);
						y=g[pos].w;
						vis[pos]=1;
//						cout<<r<<'\n';
						pos++;
					}
					else
					{
						r-=(g[pos].w-y);
						y=g[pos].w;
						pos--;
						d=-d;
					}
				}
				else
				{
					if(vis[pos])
					{
						pos--;
						continue;
					}
//					cout<<"-----"<<'\n';
					if(b>=g[pos].a)
					{
						b+=g[pos].a;
						r-=(y-g[pos].w);
						y=g[pos].w;
						vis[pos]=1;
						pos--;
					}
					else
					{
						
						r-=(y-g[pos].w);
						y=g[pos].w;
						pos++;
						d=-d;
					}
				}
//				cout<<pos<<" "<<b<<'\n';
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
