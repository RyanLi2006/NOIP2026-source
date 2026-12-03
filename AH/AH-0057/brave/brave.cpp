#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int C,T;
int n,q,a[maxn],x[maxn],b[maxn],y[maxn],r[maxn],sum[maxn];
struct node{
	int dis,p;
};
vector<node>g;
int find(int x)
{
	int L=0,R=n,res=0;
	while(L<=R)
	{
		int mid=(L+R)>>1;
		if(g[mid].dis<=x) L=mid+1,res=mid;
		else R=mid-1;
	}
	return res;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
		int maxx=-1;
		for(int i=1;i<=n;i++) maxx=max(a[i],maxx),sum[i]=sum[i-1]+a[i];
		for(int ppp=1;ppp<=q;ppp++)
		{
			int B=b[ppp],Y=y[ppp],t=r[ppp];
			int u=lower_bound(x+1,x+n+1,Y)-x-1,v=u+1,dir=1,cnt=0;
			while(t && B<maxx && cnt<n)
			{
				int flag=0;
				if(dir==1)
				{
					if(v==n+1) break;
					t-=x[v]-Y;
					if(t<0) break;
					Y=x[v];
					if(B>=a[v]){B+=a[v];v++;cnt++;continue;}
					else dir=0,flag--;
				}
				if(dir==0)
				{
					if(u==0) break;
					t-=Y-x[u];
					if(t<0) break;
					Y=x[u];
					if(B>=a[u]){B+=a[u];u--;cnt++;continue;}
					else dir=1,flag--;
				}
				if(flag==-2) break;
			}
			if(B>=maxx) 
			{
				if(dir==0)
				{
					int px=lower_bound(x+1,x+u+1,Y-t)-x;
					if(px<=u) {if(px>=1)B+=sum[u]-sum[px-1];else B+=sum[u];}
				}
				if(dir==1)
				{
					int px=upper_bound(x+v,x+n+1,Y+t)-x-1;
					if(px>=v) {if(px<=n)B+=sum[px]-sum[v-1];else B+=sum[n]-sum[v-1];}
				}
			}
			cout<<B<<' ';
		}
		cout<<'\n';continue;
	}
	return 0;
}
