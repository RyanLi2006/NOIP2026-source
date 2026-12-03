#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int c,t,n,q,a[500001],x[500002],s[500001],bi,yi,ri,lpos,rpos,preb[500001],sufb[500002],ans,rsiz=0;
char rbuf[1048576],*rptr=rbuf;
char readchar()
{
	if(rptr-rbuf>=rsiz)rsiz=fread(rbuf,1,sizeof rbuf,stdin),rptr=rbuf;
	return *(rptr++);
}
int read()
{
	char ch=readchar();
	int x=0,f=0;
	while(ch<'0'||ch>'9')f=(ch=='-'?1:0),ch=readchar();
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=readchar();
	return f==1?-x:x;
}
void solve1()
{
	int t=0;
	x[0]=yi;
	for(int i=1;i<=n&&t<=ri;i++)
		if(bi>=preb[i])ans=bi+s[i],t+=x[i]-x[i-1];
	return;
}
void solve2()
{
	int t=0;
	x[n+1]=yi;
	for(int i=n;i>=1&&t<=ri;i++)
		if(bi>=sufb[i])ans=bi+s[n]-s[i-1],t+=x[i+1]-x[i];
	return;
}
void solve3()
{
	int now=yi,t=0,d=0;
	ans=bi,lpos=lower_bound(x+1,x+n+1,yi)-x-1,rpos=upper_bound(x+1,x+n+1,yi)-x;
//	printf("call solve3(),yi=%lld,bi=%lld,ri=%lld\n",yi,bi,ri);
//	printf("  lpos=%lld,rpos=%lld,x[lpos]=%lld,x[rpos]=%lld\n",lpos,rpos,x[lpos],x[rpos]);
	while(true)
	{
		if((ans<a[lpos]&&ans<a[rpos])||(lpos<1&&d==1)||(rpos>n&&d==0))break;
		if(d==0){
//			printf("  rpos=%lld,a[rpos]=%lld\n",rpos,a[rpos]);
			if(rpos>n)break;
			if(ans<a[rpos]){
				t+=((x[rpos]-now)<<1),d=1;
				continue;
			}
			if(ri-t<x[rpos]-now)break;
			while(rpos<=n&&ans>=a[rpos]&&t+x[rpos]-now<=ri)ans+=a[rpos],rpos++;
//			printf("  rpos-1=%lld,t=%lld,x[rpos-1]-now=%lld,now=%lld\n",rpos-1,t,x[rpos-1]-now,now);
			t+=x[rpos-1]-now,now=x[rpos-1];
			if(rpos<=n)d=1;
		}
		else{
//			printf("  lpos=%lld,a[lpos]=%lld\n",lpos,a[lpos]);
			if(lpos<1)break;
			if(ans<a[lpos]){
				t+=((now-x[lpos])<<1),d=0;
				continue;
			}
			if(ri-t<now-x[lpos])break;
			while(lpos>=1&&ans>=a[lpos]&&t+x[lpos]-now<=ri)ans+=a[lpos],lpos--;
//			printf("  lpos+1=%lld,t=%lld,now-x[lpos+1]=%lld,now=%lld\n",lpos+1,t,now-x[lpos+1],now);
			t+=now-x[lpos+1],now=x[lpos+1];
			if(lpos>=1)d=0;
		}
//		printf("  t=%lld\n",t);
		if(t>ri)break;
	}
//	printf("solve3() return\n");
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		sufb[n+1]=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read(),s[i]=s[i-1]+x[i];
		for(int i=1;i<=n;i++)preb[i]=max(preb[i-1],a[i]-s[i-1]);
		for(int i=n;i>=1;i--)sufb[i]=max(sufb[i+1],a[i]-s[n]+s[i]);
		while(q--)
		{
			ans=0;
			bi=read(),yi=read(),ri=read();
			if(yi<x[1]&&0)solve1();
			else if(yi>x[n]&&0)solve2();
			else solve3();
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
