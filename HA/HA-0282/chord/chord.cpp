#include<bits/stdc++.h>
using namespace std;
#define int long long 
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	} 
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
int c,t;
inline int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		int a=read(),b=read();
		if(a<b) swap(a,b);
		int diff=abs(a-b);
		int d=gcd(a,b);
		int ans=a/d*b;
//因为abs(a-b)<=1e9,所以因子可以直接枚举
		for(int yin=1;yin*yin<=diff;yin++)
		{
			if(diff%yin) continue;
			int x=yin-b%yin;
			ans=min(ans,(a+x)/yin*(b+x));
			int np=diff/yin;
			x=np-b%np;
			ans=min(ans,(a+x)/np*(b+x));
		} 
		cout<<ans<<"\n"; 
	}
	return 0;	
} 
