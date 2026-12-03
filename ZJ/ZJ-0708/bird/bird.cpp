#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7,N=5e3+15,N2=125050;
int q[N2],h,t,n,cc,p,T,a[N],c[N],d[N];
bool b[N2];
long long ans,P;
long long in()
{
	char ch=getchar();
	long long sum=0;
	while(!isdigit(ch))
	  ch=getchar();
	while(isdigit(ch))
	  sum=sum*10+ch-48,ch=getchar();
	return sum;
}
long long Qpow(long long x,long long y)
{
	long long s=1;
	while(y)
	{
		if(y&1)
		  s=s*x%M;
		x=x*x%M;
		y>>=1;
	}
	return s;
}
void FR()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
int Hi()
{
	int s=0;
	for(int i=1;i<=n;++i)
	  s=s*(n+1)+c[i];
	return s;
}
void Ho(int s)
{
	for(int i=n;i>=1;--i)
	  d[i]=s%(n+1),s/=n+1;
}
int main()
{
	FR();
	cc=in(),T=in();
	while(T--)
	{
		ans=0;
		for(int i=0;i<N2;++i)
		  b[i]=false;
		n=in(),p=in();
		for(int i=1;i<=n;++i)
		  a[i]=in(),c[i]=a[i];
		h=0,t=1;
		q[1]=Hi();
		P=0;
		for(int i=1;i<=n;++i)
		  P+=c[i];
		ans=(ans+Qpow(p,P))%M;
		b[q[1]]=true;
		while(h<t)
		{
			Ho(q[++h]);
			for(int i=1;i<=n;++i)
			  for(int l=1;l<=i;++l)
			    for(int r=i;r<=n;++r)
			    {
			    	for(int j=1;j<=n;++j)
			    	  if(l<=j&&j<=r)
			    	    c[j]=i;else
						c[j]=d[j];
					int S=Hi();
					if(!b[S])
					{
						P=0;
						for(int j=1;j<=n;++j)
						  P+=c[j];
						ans=(ans+Qpow(p,P))%M;
						b[S]=true,q[++t]=S;
					}
				}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
