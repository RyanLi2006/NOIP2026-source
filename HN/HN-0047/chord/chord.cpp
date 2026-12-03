#include<bits/stdc++.h>
#define int __int128
using namespace std;
int T,a,b;
int read()
{
	int x=0,f=1;
	char c=getchar_unlocked();
	while(c<'0' or c>'9')
	{
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>='0' and c<='9')
		x=x*10+c-48,c=getchar_unlocked();
	return x*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
int tid;
int work(int k,int now)
{
	int nw=k/now;
	int f=(nw-a%nw)%nw;
	return lcm(a+f,b+f);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	tid=read();
	T=read();
	while(T--)
	{
		a=read(),b=read();
		if(a>b) swap(a,b);
		int k=b-a;
		if(k==0)
		{
			write(a);
			putchar('\n');
			continue;
		}
		int ans=LLONG_MAX;
		for(int i=1;i<=sqrt(k);i++)
		{
			if(k%i) continue;
			int now1=k/i,now2=i;
			int ans1=work(k,now1),ans2=work(k,now2);
			ans=min(ans,ans1);
			ans=min(ans,ans2); 
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}//Oh 不为什么最后一天了晚上换个环境睡觉就根本没睡着啊，连个省一都没有我真该 AFO 了，代码逻辑前所未有的混乱，我连 T2 特殊性质都会但是一个都打不出来，T2 顶多是青吧，没想到真的会被青题击杀，要是 S 是 NOIP 该多好至少还有个省一