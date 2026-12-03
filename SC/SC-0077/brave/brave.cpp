#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int a[N],p[N],pre[N],suf[N],sum[N];
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int NUM,_; cin >>NUM >>_;
	while(_--)
	{
		int n,q; cin >>n >>q;
		for(int i=1;i<=n;i++) cin >>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin >>p[i];
		p[0]=-1e18,p[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			int x=i-1,tol=a[i]*2;
			while(x&&tol>=a[x])
			{
				tol+=sum[x]-sum[pre[x]];
				x=pre[x];
			}
			pre[i]=x;
		}
		for(int i=n;i>=0;i--)
		{
			int x=i+1,tol=a[i]*2;
			while(x<=n&&tol>=a[x])
			{
				tol+=sum[suf[x]-1]-sum[x-1];
				x=suf[x];
			}
			suf[i]=x;
		}
//		for(int i=1;i<=n;i++) cout <<pre[i] <<' ';
//		cout <<'\n';
//		for(int i=1;i<=n;i++) cout <<suf[i] <<' ';
//		cout <<'\n';
		while(q--)
		{
			int b,y,t; cin >>b >>y >>t;
			int r=lower_bound(p,p+n+2,y)-p;
			int l=r-1;
			int op=1,st=0,ans=b;
			while(l!=0||r!=n+1)
			{
				if(op==1)
				{
					if(r==n+1) break;
					if(ans>=a[r]) 
					{
						if(st+p[suf[r]-1]-y<=t)
						{
							ans+=sum[suf[r]-1]-sum[r-1];
							st+=p[suf[r]-1]-y;
							y=p[suf[r]-1];
							r=suf[r];
						}
						else
						{
							int x=upper_bound(p,p+n+2,y+t-st)-p;
							ans+=sum[x-1]-sum[r-1];
							break;
						}
					}
					else
					{
						if(st+p[r]-y<=t)
						{
							op=0;
							st+=p[r]-y;
							y=p[r];
						}
						else break;
					}
				}
				else 
				{
					if(l==0) break;
					if(ans>=a[l])
					{
						if(st+y-p[pre[l]+1]<=t)
						{
							ans+=sum[l]-sum[pre[l]];
							st+=y-p[pre[l]+1];
							y=p[pre[l]+1];
							l=pre[l];
						}
						else
						{
							int x=lower_bound(p,p+n+2,y-(t-st))-p;
							ans+=sum[l]-sum[x-1];
							break;
						}
					}
					else
					{
						if(st+y-p[l]<=t)
						{
							op=1;
							st+=y-p[l];
							y=p[l];
						}
						else break;
					}
				}
				if(ans<a[l]&&ans<a[r]) break;
			}
			cout <<ans <<' ';
		}
		cout <<'\n';
		for(int i=1;i<=n;i++) pre[i]=0,suf[i]=0,sum[i]=0;
	}
	return 0;
}

