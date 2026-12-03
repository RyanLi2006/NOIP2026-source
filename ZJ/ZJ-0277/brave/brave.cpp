#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int N=6e5+5;
int n,k,q,lg[N];
ll sum[N],a[N],x[N],at,y,rg;
ll f[N][20],g[N][20];
ll askf(int l,int r)
{
	int kc=lg[r-l+1];
	return max(f[l][kc],f[r-(1<<kc)][kc]);
}
ll askg(int l,int r)
{
	int kc=lg[r-l+1];
	return max(g[l][kc],g[r-(1<<kc)][kc]);
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; cin>>c>>t;
	for(int i=2;i<N;i++)
	  lg[i]=lg[i>>1]+1;
	while(t--)
	{
		memset(sum,0,sizeof(sum));
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		cin>>n>>q; 
		k=log(n)/log(2)+1;
		for(int i=1;i<=n;i++)
		  cin>>a[i];
		for(int i=1;i<=n;i++)
		  cin>>x[i];
		//st_prework
		for(int i=1;i<=n;i++)
		  sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
		  f[i][0]=a[i]-sum[i-1];
		for(int j=1;j<=k;j++)
		  for(int i=1;i+(1<<(j-1))<=n;i++)
		    f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		for(int i=1;i<=n;i++)
		  g[i][0]=a[i]+sum[i];
		for(int j=1;j<=k;j++)
		  for(int i=1;i+(1<<(j-1))<=n;i++)
		    g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
		while(q--)
		{
			cin>>at>>y>>rg;
			int nxt=lower_bound(x+1,x+n+1,y)-x;
			if(x[nxt]-y>rg||y>x[n])
			{
				cout<<at<<" ";
				continue;
			}
			rg-=x[nxt]-y;
			int now=nxt;//now means where you are
			int arvl=-1,arvr=-1;//where you have reached
			while(rg>=0)
			{
				int prel=arvl,prer=arvr,rch=-1,st=now;// left mark here
				int l=now,r=upper_bound(x+1,x+n+1,x[now]+rg)-x-1,mid;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(at-sum[now-1]>=askf(y,mid))
					{
						rch=mid;
						l=mid+1;
					}
					else r=mid-1;
				}//find where can be reached
				if(rch!=-1)
				{
					at+=sum[rch]-sum[now-1];
					rg-=x[rch]-x[now];
					arvr=rch;
					now=rch;
				}
				if(st==1) break;
				else if(x[now]-x[(prel==-1?st-1:prel)]>rg)
				  break;
				else
				{
					rg-=x[now]-x[(prel==-1?now-1:prel)];
					now=(prel==-1?st-1:prel);
				}
				l=lower_bound(x+1,x+n+1,x[now]-rg)-x;
				r=now; rch=-1; st=now;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(at+sum[now]>=askg(mid,y))
					{
						rch=mid;
						r=mid-1;
					}
					else l=mid+1;
				}//find where can be reached
				if(rch!=-1)
				{
					at+=sum[now]-sum[rch-1];
					rg-=x[now]-x[rch];
					arvl=rch;
					now=rch;
				}
				if(arvl==prel&&arvr==prer)
				  break;
				else if(x[arvr]-x[arvl]>rg)
				  break;
				else 
				{
					rg-=x[arvr]-x[arvl];
					now=arvr;
				}
			}
			cout<<at<<" ";
		}
		cout<<"\n";
	}
	return 0;
}