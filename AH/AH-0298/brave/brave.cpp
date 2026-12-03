#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[500011],x[500011],s[500011],d[500011],e[500011],f[500011][21],g[500011][21],lg[500011];
inline int efl(int l,int b)
{
	int r=n,minn=n,now=l;
	while(l<=r)
	{
		int mid=(l+r)>>1,c=lg[mid-now+1];
		if(max(f[now][c],f[mid-(1<<c)+1][c])>b-s[now-1])
			minn=min(minn,mid),r=mid-1;
		else
			l=mid+1;
	}
	return minn;
}
inline int efr(int r,int b)
{
	int l=1,now=r,maxx=1;
	while(l<=r)
	{
		int mid=(l+r)>>1,c=lg[now-mid+1];
		if(max(g[mid][c],g[now-(1<<c)+1][c])>b+s[now])
			maxx=max(maxx,mid),l=mid+1;
		else
			r=mid-1;
	}
	return maxx;
}
signed main()
{
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<=500005;i++)
		lg[i]=lg[i>>1]+1;
	int c,t;
	int I=0,SS=0;
	cin>>c>>t;
	while(t--)
	{
		int q;
		cin>>n>>q,I+=q;
		d[1]=s[1]=a[1]=a[n+2]=1e17+1,e[1]=s[1]+a[1],x[1]=-1e17-1,x[n+2]=1e17+1;
		for(int i=2;i<=n+1;i++)
			cin>>a[i],s[i]=s[i-1]+a[i],d[i]=a[i]-s[i-1],e[i]=s[i]+a[i];
		for(int i=2;i<=n+1;i++)
			cin>>x[i];
		s[n+2]=s[n+1]+a[n+2],d[n+2]=a[n+2]-s[n+1],e[n+2]=s[n+2]+a[n+2],n+=2;
		for(int i=1;i<=n;i++)
			f[i][0]=d[i],g[i][0]=e[i];
		for(int i=1;i<=20;i++)
		{
			for(int j=1;j+(1<<i)<=n;j++)
				f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]),g[j][i]=max(g[j][i-1],g[j+(1<<(i-1))][i-1]);
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int st=lower_bound(x+1,x+n+1,y)-x;
			r-=x[st]-y;
			if(r<0||b<a[st]&&b<a[st-1])
			{
				cout<<b<<' ';
				continue;
			}
			int p=1,f=efl(st,b),nowl=st,nowr=f-1;
			r-=x[f]-x[st];
			if(r<0)
			{
				r+=x[f]-x[st];
				int en=upper_bound(x+st,x+n+1,r+x[st])-x-1;
				b+=s[en]-s[st-1],cout<<b<<' ';
				continue;
			}
			b+=s[f-1]-s[st-1];
			while(1)
			{
				SS++;
				if(p==1)
				{
					int f=efr(nowl-1,b);
					if(f+1==nowl)
						break;
					r-=x[nowr+1]-x[f];
					if(r<0)
					{
						r+=x[nowr+1]-x[f];
						int en=lower_bound(x+f,x+nowr+2,x[nowr+1]-r)-x;
						if(en<=nowl-1)
							b+=s[nowl-1]-s[en-1];
						break;
					}
					b+=s[nowl-1]-s[f],nowl=f+1;
				}
				else
				{
					int f=efl(nowr+1,b);
					if(f==nowr+1)
						break;
					r-=x[f]-x[nowl-1];
					if(r<0)
					{
						r+=x[f]-x[nowl-1];
						int en=upper_bound(x+nowl-1,x+f+1,r+x[nowl-1])-x-1;
						if(en>=nowr+1)
							b+=s[en]-s[nowr];
						break;
					}
					b+=s[f-1]-s[nowr],nowr=f-1;
				}
				p=p^1;
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	//cout<<I<<' '<<SS;
	return 0;
}
