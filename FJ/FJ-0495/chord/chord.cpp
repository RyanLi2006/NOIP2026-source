#include<iostream>
#define int long long
using namespace std;
int c,t,a,b;
inline bool check(int x)
{
	if(x<2) return false;
	for(int i=2;i*i<=x;i++)
	{
		if(!(x%i)) return false;
	}
	return true;
}
inline int gcd(int a,int b)
{
	if(!b) return a;
	return gcd(b,a%b);
}
inline int read(){char cc=getchar();int fh=1,z=0;while((cc<'0' || cc>'9') && cc!='-'){cc=getchar();}if(cc=='-'){fh=-1;cc=getchar();}while(cc>='0' && cc<='9'){z=z*10+(cc-'0');cc=getchar();}return z*fh;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(!x){putchar('0');return ;}int num[20],tot=0;while(x){num[++tot]=x%10;x/=10;}for(int i=tot;i;i--){putchar('0'+num[i]);}}
inline void init()
{
	a=read(),b=read();
	if(a<b) swap(a,b);
	int z=a-b;
	if(!z)
	{
		write(a);
		putchar('\n');
		return ;
	}
	int ans=a*b/gcd(a,b);
	for(int i=1;i*i<=z;i++)
	{
		if(z%i) continue;
		int d=i;
		int nb=(b+d-1)/d*d;
		int x=nb-b;
		int na=a+x;
		ans=min(ans,na*nb/gcd(na,nb));
		d=z/i;
		if(d==i) continue;
		nb=(b+d-1)/d*d;
		x=nb-b;
		na=a+x;
		ans=min(ans,na*nb/gcd(na,nb));
	}
	write(ans);
	putchar('\n');
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		init();
	}
	
	return 0;
}
