#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>

using namespace std;

const int N=5e3+100;
const long long Mod=1e9+7;
long long s[N][N];

long long pow(long long x,int y)
{
	long long Base=x;
	long long Ans=1;
	while(y)
	{
		if(y&1)
		{
			Ans=Ans*Base%Mod;
		}
		y>>=1;
		Base=Base*Base%Mod;
	}
	return Ans;
}
int maxn;
int p;
void ready(int d)
{
	if(d==1)
	{
		for(int i=1;i<=maxn;i++)
		s[1][i]=pow(p,i);
		for(int i=1;i<=d;i++)
		s[d][maxn+1]=(s[d][maxn+1]+s[d][i])%Mod;

		return;
	}
	ready(d-1);
	long long tmp=0;
	for(int i=1;i<=maxn;i++)
	{
		tmp=(tmp+s[d-1][i])%Mod;
		s[d][i]=tmp*pow(p,i)%Mod;
	}
	for(int i=1;i<=d;i++)
	s[d][maxn+1]=(s[d][maxn+1]+s[d][i])%Mod;
}

int a[N];

long long num1[N];

void calc(int n)
{
	num1[1]=1;
	for(int i=2;i<=n;i++)
	{
		for(int t=2;t<=i;t++)
		{
			num1[i]=(num1[i]+num1[t-1]*pow(p,t*(i-t+1))%Mod)%Mod;
		}
		num1[i]=(num1[i]+(num1[i-1]+s[i-1][maxn+1])%Mod)%Mod;
	}
}

int main()
{

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	int n;
	if(c==3)
	{
		while(T--)
		{
			scanf("%d%d",&n,&p);
			maxn=n;
			ready(n);
			for(int i=1;i<=n;i++)
				scanf("%d",a+i);
			printf("%lld\n",s[n][maxn+1]);
		}
		return 0;
	}
	if(c==0||c==4||c==5||c==10||c==12||c==13||c==20||c==21)
	{
		while(T--)
		{
			scanf("%d%d",&n,&p);
			maxn=n;
			ready(n);
			memset(num1,0,sizeof(num1));
			calc(n);
			for(int i=1;i<=n;i++)
				scanf("%d",a+i);
			printf("%lld\n",(s[n][n+1]+num1[n])%Mod);
		}
		return 0;
	}
	return 0;
}
