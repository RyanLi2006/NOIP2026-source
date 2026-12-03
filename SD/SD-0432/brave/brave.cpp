#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,lf,rf,y;//left farthest & right farthest 
long long b,r;
//long long read()
//{
//	char ch;
//	bool k=1;
//	long long ans=0;
//	ch=getchar();
//	while(!isdigit(ch))
//	{
//		if(ch=='-') k=0;
//		ch=getchar();
//	}
//	while(isdigit(ch))
//	{
//		ans*=10;
//		ans+=long long(ch-'0');
//		ch=getchar();
//	}
//	if(!k) ans=-ans;
//	return ans;
//}
struct node
{
	long long i,s;
}a[100010];
long long find1(long long y)
{
	long long l=1,r=n,ans=0,mid;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(a[mid].i<y)
		{
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
long long find2(long long y)
{
	long long l=1,r=n,ans=0,mid;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(a[mid].i>y)
		{
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
long long dfs2(long long b,long long y,long long r);
long long dfs1(long long b,long long y,long long r) //正方向 
{
	if(lf==n || rf>n || r<0 || (a[lf].s>b && a[rf].s>b)) return b;
	if(y+r>=a[rf].i)
	{
		r-=(a[rf].i-y);
		y=a[rf].i;
		if(a[rf].s<=b)
		{
			b+=a[rf].s;
			rf++;
			return dfs1(b,y,r);
		}
		else return dfs2(b,y,r);
	}
	return b;
}
long long dfs2(long long b,long long y,long long r) //负方向
{
	if(lf==0 || r<0  || (a[lf].s>b && a[rf].s>b)) return b;
	if(y-r<=a[lf].i)
	{
		r-=(y-a[lf].i);
		y=a[lf].i;
		if(a[lf].s<=b)
		{
			b+=a[lf].s;
			lf--;
			return dfs2(b,y,r);
		}
		else return dfs1(b,y,r);
	}
	return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--) 
	{
		scanf("%lld %lld",&n,&q);
		for(long long i=1;i<=n;i++) scanf("%lld",&a[i].s);
		for(long long i=1;i<=n;i++) scanf("%lld",&a[i].i);
		while(q--)
		{
			scanf("%lld %lld %lld",&b,&y,&r);
			lf=find1(y);
			rf=find2(y);
			cout<<dfs1(b,y,r)<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
11:11 基本完成，TLE待改（7~10）
11:15 怎么是输入超时了
11:16 我好像忘了快读怎么写了qwq
11:23 为什么我写的快读比scanf慢qwq
11:45 拼尽全力没有收获 
11:50 不会优化 我钦定自己能过前14个点 就这样吧 
*/
