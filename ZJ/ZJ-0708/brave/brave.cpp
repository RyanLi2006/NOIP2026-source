#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18;
const int N=5e5+15;
int c,T,n,Q,w,nxt,l,r,id;
long long x[N],a[N],d[N],ans[N],D,X,t,s,Mx;
struct pig
{
	int qid;
	long long v,R;
}q[N];
long long in()
{
	char ch=getchar();
	long long sum=0,w=1;
	while(!isdigit(ch)&&ch!='-')
	  ch=getchar();
	if(ch=='-')
	  w=-1,ch=getchar();
	while(isdigit(ch))
	  sum=sum*10+ch-48,ch=getchar();
	return sum*w;
}
bool cmp(pig l,pig r)
{
	return l.v<r.v;
}
void FR()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int main()
{
	FR();
	c=in(),T=in();
	for(int TT=1;TT<=T;++TT)
	{
		for(int i=1;i<=n;++i)
		  d[i]=0;
		n=in(),Q=in();
		x[0]=-inf,x[n+1]=inf;
		a[0]=a[n+1]=inf;
		Mx=0;
		for(int i=1;i<=n;++i)
		  a[i]=in(),d[i]=d[i-1]+a[i],Mx=max(Mx,a[i]);
		for(int i=1;i<=n;++i)
		  x[i]=in();
		for(int QQ=1;QQ<=Q;++QQ)
		{
			D=in(),X=in(),t=in();
			s=0;
			if(c<=14||c>=18)
			{
				w=1;
				nxt=upper_bound(x+1,x+1+n,X)-x;
				l=nxt,r=nxt-1;
				while(1)
				{
					if(D+d[r]-d[l-1]>=Mx)
					{
						if(w==1)
						  r=max(r,(int)(upper_bound(x+1,x+1+n,X+t)-x-1));else
						  l=min(l,(int)(lower_bound(x+1,x+1+n,X-t)-x));
						break;
					}
					if(w==1)
					{
						if(t<x[r+1]-X)
						  break;
						t-=x[r+1]-X;
						X=x[r+1];
						if(D+s>=a[r+1])
						  s+=a[r+1],++r;else
						  w=-1;
					}else
					{
						if(t<X-x[l-1])
						  break;
						t-=X-x[l-1];
						X=x[l-1];
						if(D+s>=a[l-1])
						  s+=a[l-1],--l;else
						  w=1;
					}
					if(D+s<min(a[l-1],a[r+1]))
					  break;
				}
				cout<<D+d[r]-d[l-1];
				if(QQ!=Q)
				  cout<<' ';
			}
			if(15<=c&&c<=17)
			  q[QQ]={QQ,D,X+t};
		}
		if(15<=c&&c<=17)
		{
			sort(q+1,q+1+Q,cmp);
			id=1;
			for(int i=1;i<=n;++i)
			  while(id<=Q&&a[i]-d[i-1]>q[id].v)
			  {
			    if(q[id].R<x[i])
				  ans[q[id].qid]=q[id].v+d[upper_bound(x+1,x+1+n,q[id].R)-x-1];else
				  ans[q[id].qid]=q[id].v+d[i-1];
				++id;
			  }
			while(id<=Q)
			{
				ans[q[id].qid]=q[id].v+d[upper_bound(x+1,x+1+n,q[id].R)-x-1];
				++id;
			}
			for(int QQ=1;QQ<Q;++QQ)
			  cout<<ans[QQ]<<' ';
			cout<<ans[Q];
		}
		if(TT!=T)
		  cout<<'\n';
	}
	return 0;
}
