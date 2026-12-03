#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int inf=1e18,N=5e5+5;
int read()
{
	int x=0,fl=1;char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){c=getchar();fl=-1;}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int n,m,v[N],p[N],sum[N],nxt[N],pre[N];
int st[N],top;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		n=read();m=read();
		for(int i=1;i<=n;i++)
		{
			v[i]=read();
			sum[i]=sum[i-1]+v[i];
		}
		p[0]=-inf;p[n+1]=inf;
		for(int i=1;i<=n;i++)p[i]=read();
		top=0;
		st[0]=0;
		for(int i=1;i<=n;i++)
		{
			int l=1,r=top,ans=0;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(v[st[mid]]<2*v[i])r=mid-1;
				else
				{
					ans=mid;
					l=mid+1;
				}
			}
			pre[i]=st[ans];
			while(top&&v[st[top]]<v[i])top--;
			st[++top]=i;
		}
		top=0;
		st[0]=n+1;
		for(int i=n;i>=1;i--)
		{
			int l=1,r=top,ans=0;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(v[st[mid]]<2*v[i])r=mid-1;
				else
				{
					ans=mid;
					l=mid+1;
				}
			}
			nxt[i]=st[ans];
			while(top&&v[st[top]]<v[i])top--;
			st[++top]=i;
		}
		for(int i=1;i<=m;i++)
		{
			int V=read(),x=read(),t=read();
			int k=lower_bound(p+1,p+1+n,x)-p;
			int l=k-1,r=k,fl=1;
			while(t)
			{
				if(V<v[r]&&V<v[l])break;
				if(fl)
				{
					if(t<p[r]-x)break;
					t-=p[r]-x;
					x=p[r];
					while(V>=v[r]&&r<=n)
					{
						int nxtr=nxt[r];
						if(t<p[nxtr]-x)
						{
							int mxr=upper_bound(p+1,p+1+n,x+t)-p-1;
							V+=sum[mxr]-sum[r-1];
							t=0;
							break;
						}
						t-=p[nxtr]-x;
						x=p[nxtr];
						V+=sum[nxtr-1]-sum[r-1];
						r=nxtr;
					}
					if(r==n+1)break;
				}
				else
				{
					
					if(t<x-p[l])break;
					t-=(x-p[l]);
					x=p[l];
					while(V>=v[l]&&l>0)
					{
						int nxtl=pre[l];
						if(t<x-p[nxtl])
						{
							int mnl=lower_bound(p+1,p+1+n,x-t)-p-1;
							V+=sum[l]-sum[mnl];
							t=0;
							break;
						}
						t-=x-p[nxtl];
						x=p[nxtl];
						V+=sum[l]-sum[nxtl];
						l=nxtl;
						if(l==0)break;
					}
					if(l==0)break;
				}
//				cout<<l<<' '<<r<<' '<<fl<<' '<<x<<'\n';
				fl^=1;
			}
			cout<<V<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
