#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N],zz[N],yy[N],s[N],stk[N];
int lb(int p)
{
	int l=1,r=n,ret;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(x[mid]>p) ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
int lba(int s,int nw,int p)
{
	int l=nw,r=p,ret;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(abs(x[nw]-x[mid])<=s) ret=mid,l=mid+1;
		else r=mid-1;
	}
	return ret;
}
int lbb(int s,int nw,int p)
{
	int l=p,r=nw,ret;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(abs(x[nw]-x[mid])<=s) ret=mid,r=mid-1;
		else l=mid+1;
	}
	return ret;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		int o=q,mx=-1;
		for(int i=1;i<=n;s[i]=s[i-1]+a[i],yy[i]=n+1,zz[i]=0,mx=max(mx,a[i]),++i) scanf("%lld",&a[i]);
		for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
		int top=0;
		for(int i=1;i<=n;++i)
		{
			while(top!=0&&a[stk[top]]<a[i]) yy[stk[top]]=i,top--;
			stk[++top]=i;
		}
		top=0;
		for(int i=n;i;--i)
		{
			while(top!=0&&a[stk[top]]<a[i]) zz[stk[top]]=i,top--;
			stk[++top]=i;
		}
//		for(int i=1;i<=n;++i) cout<<yy[i]<<' ';cout<<endl;
//		for(int i=1;i<=n;++i) cout<<zz[i]<<' ';cout<<endl;
//		for(int i=1;i<=n;++i) cout<<s[i]<<' ';cout<<endl;
		while(q--)
		{
			if(q!=o-1) putchar(' ');
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n])
			{
				printf("%lld",b);
				continue;
			}
			int nw=lb(y),pre=-1;r-=x[nw]-y;
			bool op=1;
			int u=nw-1,v=nw;
			while(r>=0&&nw<=n&&nw>0)
			{
//			cout<<nw<<' '<<b<<' '<<r<<endl;cout<<u<<' '<<v<<endl;
				if(b>=mx)
				{
					if(op==1)
					{
						if(r>=abs(x[nw]-x[n])) b+=s[n]-s[nw-1];
						else b+=s[lba(r,nw,n-1)]-s[nw-1];
					}
					else
					{
						if(r>=abs(x[nw]-x[1])) b+=s[nw];
						else b+=s[nw]-s[lbb(r,nw,2)-1];
					}
					break;
				}
				if(b>=a[nw])
				{
					bool fg=0;
					if(op==1)
					{
						v=yy[v];
						if(v==n+1) fg=1,v=n;
						if(r>=abs(x[nw]-x[v])) b+=s[v-1]-s[nw-1];
						else
						{
							b+=s[lba(r,nw,v-1)]-s[nw-1];
							break;
						}
						if(fg) b+=a[n];
					}
					else
					{
						u=zz[u];
						if(u==0) fg=1,u=1;
						if(r>=abs(x[nw]-x[u])) b+=s[nw]-s[u];
						else
						{
							b+=s[nw]-s[lbb(r,nw,u+1)-1];
							break;
						}
						if(fg) b+=a[1];
					}
					if(fg) break;
				}
				else
				{
					if(pre==u||pre==v) break;
					op=!op;
				}
				pre=nw;
				if(op==1) nw=v;
				else nw=u;
				r-=abs(x[nw]-x[pre]);
			}
//			cout<<nw<<' '<<b<<' '<<r<<endl;cout<<u<<' '<<v<<endl;
			printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
}
