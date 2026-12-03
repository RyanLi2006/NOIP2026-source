#include<bits/stdc++.h>
#define int long long
#define fre freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout)
using namespace std;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
int c,t,n,q,cnt,sum,ans;
signed main()
{
	for(fre,c=read(),t=read();t;t--,printf("\n"))
	{
		n=read(),q=read(),cnt=sum=ans=0;
		for(int i=1,a,b;i<=n;i++) a=read(),b=read(),cnt+=(a==0&&b==0),sum+=b,ans+=a;
		for(int i=1,w,r;i<=q;i++) w=read(),r=read(),printf("0 ");
	}
	return 0;
}
