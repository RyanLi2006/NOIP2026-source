#include<bits/stdc++.h>
using namespace std;
long long C,T,n,q,b[500005];
struct node{long long x,y;}a[500005];
struct STB
{
	long long p[19][500005];
	long long c(int l,int r){int cd=__lg(r-l+1);return max(p[cd][l],p[cd][r-(1<<cd)+1]);}
}p1,p2;
int wz(int x)
{
	int l=0,r=n,mid;
	while(l<r)
	{
		mid=(l+r+1)>>1;
		if(a[mid].y<=x)l=mid;
		else r=mid-1;
	}
	return l;
}
int hi(long long x,long long xx,long long y,long long z,int lx)
{
	if(lx==1)
	{
		if(x==n||a[x+1].y-xx>z)return x;
		int l=x+1,r=n,mid;
		while(l<r)
		{
			mid=(l+r)>>1;
			if(y-b[x]<p1.c(x+1,mid)||a[mid].y-xx>=z)r=mid;
			else l=mid+1;
		}
		while(a[l].y-xx>z)--l;
		if(y-b[x]>=p1.c(x+1,l))return l;
		return l-1;
	}
	else
	{
		if(xx-a[x-1].y>z)return x;
		int l=1,r=x-1,mid;
		while(l<r)
		{
			mid=(l+r+1)>>1;
			if(y+b[x-1]<p2.c(mid,x-1)||xx-a[mid].y>=z)l=mid;
			else r=mid-1;
		}
		while(xx-a[l].y>z)++l;
		if(y+b[x-1]>=p2.c(l,x-1))return l;
		return l+1;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			b[i]=b[i-1]+a[i].x;
			p1.p[0][i]=a[i].x-b[i-1];
			p2.p[0][i]=a[i].x+b[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].y;
		}
		for(int i=1;(1<<i)<=n;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				p1.p[i][j]=max(p1.p[i-1][j],p1.p[i-1][j+(1<<i-1)]);
				p2.p[i][j]=max(p2.p[i-1][j],p2.p[i-1][j+(1<<i-1)]);
			}
		}
		a[0].y=LONG_LONG_MIN>>2;
		for(long long i=1,ks,x,y,z,l,r,xx,ky;i<=q;i++)
		{
			cin>>x>>y>>z;
			l=r=ks=wz(y),ky=1;
			while(ky)
			{
				ky=0;
				xx=hi(r,y,x,z,1);
				ky|=xx>r;
				x+=b[xx]-b[r],z-=a[xx+1].y-y,y=a[xx+1].y,r=xx;
				if(r==n||z<0)break;
				xx=hi(l+1,y,x,z,0);
				ky|=xx<=l;
				x+=b[l]-b[xx-1],z-=y-a[xx-1].y,y=a[xx-1].y,l=xx-1;
				if(l==0||z<0)break;
			}
			if(i>1)cout<<' ';cout<<x;
		}
		cout<<'\n';
	}
	return 0;
}
