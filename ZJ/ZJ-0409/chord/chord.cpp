#include<bits/stdc++.h>
using namespace std;
const long long maxn=114514;
long long c,n,m,i,j,a,b,d,tmp,cmw,x,ans,cnt,T;
long long r[maxn];
long long gcd(long long a,long long b)
{
	if(a%b==0) return b;
	else return gcd(b,a%b);
}
void init(long long f)
{
	long long cmw=sqrt(f),k=f;
	for(long long it=1;it<=cmw;it++)
	{
		if(f%it==0)
		{
			cnt++,r[cnt]=it;
			cnt++,r[cnt]=f/it;
			if(it!=1) while(k%it==0) k/=it;
		}
	}
	if(k!=1) cnt++,r[cnt]=k;
	return;
}
long long l(long long p,long long q)
{
	return p*q/gcd(p,q);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--)
	{
		cnt=0;
		scanf("%lld %lld",&a,&b);
		ans=l(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a>b) tmp=a,a=b,b=tmp;//make sure b>a
		d=b-a;
		init(d);
		for(i=1;i<=cnt;i++)
		for(i=1;i<=cnt;i++)
		{
			cmw=r[i];
			x=cmw-a%cmw;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
//luogu uid:562443
//hope and love never die.
//not the end
//new begining for tomorrow.
//freopen
//y1 kcosu
