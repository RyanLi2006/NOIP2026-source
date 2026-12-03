#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int maxv=5e4+10;
ll a,b,ans;
ll num[maxv],num2[maxv];
int read()
{
	int ret=0,w=1;char ch=0;
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {ret=(ret<<3)+(ret<<1)+(ch^48);ch=getchar();}
	return ret*w;
}
ll gcd(int a,int b) {return b%a==0?a:gcd(b%a,a);}
void input() {scanf("%lld%lld",&a,&b);}
void deal()
{
	if(a>=b) swap(a,b);
	ll c=b-a;
	if(a==b)
	{
		ans=a;
		return;
	}
	if(a>=c)
	{
		if(a%c==0) ans=1ll*a*b/c;
		else
		{
			ll d=a/c+1;
			d=1ll*d*c;
			b+=d-a;
			a=d;
			ans=1ll*a*b/gcd(a,b);
		}
	}else
	{
		int cnt=0,cnt2=0;
		for(int i=1;1ll*i*i<=c;i++)
		{
			if(c%i==0)
			{
				num[++cnt]=i;
				if(1ll*i*i!=c) num2[++cnt2]=c/i;
			}
		}
		for(int i=1;i<=cnt2;i++) num[cnt+cnt2-i+1]=num2[i];
		for(int i=1;i<=cnt+cnt2;i++)
		{
	//		cout<<"num["<<i<<"]="<<num[i]<<'\n';
			if(a<=num[i])
			{
				b+=num[i]-a;
				a=num[i];
				ans=1ll*a*b/gcd(a,b);
				break;
			}
		}
	}
}
void solve()
{
	input();
	deal();
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,test;
	c=read(),test=read();
	while(test--) solve();
	return 0;
}
//big#Surprise@26