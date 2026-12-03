#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mx=5e5;
int a[mx+10];
ll x[mx+10],s[mx+10];
ll u[mx+10][20],v[mx+10][20];
int getlg[mx+10];
inline ll read()
{
	ll v=0;
	bool f=false;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=true;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		v=(v<<1)+(v<<3)+(ch^48);
		ch=getchar();
	}
	return f?-v:v;
}
inline ll getu(int x,int y)
{
	int t=getlg[y-x+1];
	return max(u[x][t],u[y-(1<<t)+1][t]);
}
inline ll getv(int x,int y)
{
	int t=getlg[y-x+1];
	return max(v[x][t],v[y-(1<<t)+1][t]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int i,j,cases,tt,n,q,lt,rg,mid,l,r,pos,qos;
	ll b,br,y;
	cases=read();tt=read();
	while(tt--)
	{
		n=read();q=read();
		for(i=1;i<=n;++i) a[i]=read();
		for(i=1;i<=n;++i) x[i]=read();
		for(i=1;i<=n;++i)
		{
			s[i]=s[i-1]+a[i];
			u[i][0]=a[i]-s[i-1];
			v[i][0]=a[i]+s[i];
		}
		for(j=1;j<=19;++j)
			for(i=1;i+(1<<j)-1<=n;++i)
			{
				u[i][j]=max(u[i][j-1],u[i+(1<<j-1)][j-1]);
				v[i][j]=max(v[i][j-1],v[i+(1<<j-1)][j-1]);
			}
		for(i=2;i<=n;++i) getlg[i]=getlg[i>>1]+1;
		while(q--)
		{
			b=read();y=read();br=read();
			r=lower_bound(x+1,x+1+n,y)-x;
			l=r-1;
			for(i=1;;++i)
				if(i&1)
				{
					if(r>n) break;
					if(br<x[r]-y) break;
					br-=x[r]-y;
					lt=r;rg=n;
					while(lt<=rg)
					{
						mid=(lt+rg)>>1;
						if(getu(r,mid)>b-s[r-1]) rg=mid-1;
						else lt=mid+1;
					}
					pos=lt;
					qos=upper_bound(x+1,x+1+n,x[r]+br)-x-1;
					if(pos==r&&i!=1) break;
					if(pos>n) {b+=s[qos]-s[r-1];break;}
					else if(br<x[pos]-x[r])
						{b+=s[qos]-s[r-1];break;}
					else
					{
						br-=x[pos]-x[r];
						b+=s[pos-1]-s[r-1];
						r=pos;y=x[r];
					}
				}
				else
				{
					if(l==0) break;
					if(br<y-x[l]) break;
					br-=y-x[l];
					lt=1;rg=l;
					while(lt<=rg)
					{
						mid=(lt+rg)>>1;
						if(getv(mid,l)>b+s[l]) lt=mid+1;
						else rg=mid-1;
					}
					pos=rg;
					qos=lower_bound(x+1,x+1+n,x[l]-br)-x;
					if(l==pos) break;
					if(!pos) {b+=s[l]-s[qos-1];break;}
					else if(br<x[l]-x[pos])
						{b+=s[l]-s[qos-1];break;}
					else
					{
						br-=x[l]-x[pos];
						b+=s[l]-s[pos];
						l=pos;y=x[l];
					}
				}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
