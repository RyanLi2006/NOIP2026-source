#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 500010; 

int c,t,n,q;
//int to[MAXN] , pre[MAXN];
ll sum[MAXN] , r[MAXN] , a[MAXN] ;
//bool vis[MAXN];

inline ll readl()
{
	register ll res=0;
	register bool flag=false;
	register char ch;
	while((ch=getchar())<'0'||ch>'9')flag=(ch=='-');
	while(ch>='0'&&ch<='9')res=(res<<3)+(res<<1)+ch-'0' , ch=getchar();
	return flag?-res:res;
}

inline ll lower(ll l,ll rt,ll x)
{
	while(l<rt-1)
	{
		ll mid=(l+rt)>>1;
		if(r[mid]>x)rt=mid;
		else l=mid;
	}
	return l;
}

/*inline int getpre(int x)
{
	if(vis(pre[x])return pre[x]=getpre(pre[x]);
	return pre[x];
}

inline int getto(int x)
{
	if(vis(to[x]))return to[x] = getto(to[x]);
	return to[x];
}*/

int main()
{
	freopen("brave.in" , "r"  ,stdin);
	freopen("brave.out" , "w" , stdout);
	r[0]=-0x3f3f3f3f3f3f3f3f;
	a[0]=0x3f3f3f3f3f3f3f3f;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)a[i]=readl();
		for(int i=1;i<=n;i++)r[i]=readl();
		while(q--)
		{
			int nxt ,las;
			bool opt=true;
			ll b,y,tim;
			b=readl() , y=readl() , tim=readl();
			if(y>r[n]){
				cout<<b<<' ';continue;
			}
			ll lft=y,rt=y;
			las=lower(0,n,y);
			nxt=las+1;
			while(tim>=0)
			{
				if(a[las]>b&&a[nxt]>b)break;
				int to;
				if(opt)rt=r[nxt] ,to=nxt , tim-=rt-y , y=rt;
				else lft=r[las],to=las , tim -= y-lft , y=lft;
				if(tim<0)break;
				if(a[to]>b)opt=!opt;
				else
				{
					b+=a[to];
					if(opt)
					{
						nxt=to+1;
						if(nxt>n)break;
					}
					else
					{
						las=to-1;
						if(las<1)break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}


