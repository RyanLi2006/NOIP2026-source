#include<bits/stdc++.h>
using namespace std;
int c,T;
map<long long,int> m; 
long long a,b,l[105],f[105],len,cnt,msc,minn;
void serve(long long x)
{
	if(a<=x) minn=min(minn,x);
}
long long cd(long long x,long long y)
{
	while(y!=0) 
	{
		long long ya=x%y;
		x=y,y=ya;
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(b%a==0) { printf("%lld\n",b); continue; }
		long long c=b-a;
		if(c<a) 
		{
//			printf("%lld\n",a*b/cd(b,a)); continue;
			long long qwe=a/c;
			long long zxc=(qwe+1)*c-a;
			if(qwe*c==a) printf("%lld\n",a*b/c);
			else printf("%lld\n",(a+zxc)*(b+zxc)/c);
			continue;
		}
		cnt=0,msc=c;
		for(register int i=2;i*i<=c;++i)
			while(msc%i==0) msc/=i,l[++cnt]=i;
		if(msc>1) l[++cnt]=msc;
		len=0,minn=1e18+5;
		for(register int i=1;i<=cnt;++i)
		{
			for(register int j=len;j>0;--j)
				if(m[l[i]*f[j]]==0) m[l[i]*f[j]]=1,f[++len]=l[i]*f[j],serve(l[i]*f[j]);
			if(m[l[i]]==0) m[l[i]]=1,f[++len]=l[i],serve(l[i]);
		}
		printf("%lld\n",b+minn-a);
		for(register int i=1;i<=len;++i) m[f[i]]=0;
	}
	return 0;
 } 
