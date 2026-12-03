#include<bits/stdc++.h>
#define ll long long
#define ac read()
#define int long long 
using namespace std;
inline ll read()
{
	ll x=0,f=1;
	int c=getchar();
	while(!isdigit(c))
	{
		f=(c=='-')?-1:1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
int C,T;
ll a,b; 
ll Min=1e18;
inline ll LCM(ll A,ll B)
{
	return A*B/__gcd(A,B);
}
inline void sub1()
{
	for(int i=0;i<=10100;++i)
	{
		ll A=a+i,B=b+i;
		Min=min(Min,LCM(A,B));
	}
} 
inline void sub2()
{
	Min=min(Min,LCM(a,b));
}
inline void sub4()
{
	for(int i=0;i<=10100;++i)
	{
		ll A=a+i,B=b+i;
		Min=min(Min,LCM(A,B));
	}
	ll C=a-b;
	ll B=C-b%C;
	Min=min(Min,LCM(a+B,b+B));
}
inline void sub5()
{
	for(int i=0;i<=10100;++i)
	{
		ll A=a+i,B=b+i;
		Min=min(Min,LCM(A,B));
	}
	ll C=a-b,Cc=C;
	ll sq=sqrtl(Cc);
	for(int i=2;i<=sq;++i)
	{
		if(Cc%i==0) 
		{
			ll B=i-b%i;
			Min=min(Min,LCM(a+B,b+B));
			while(Cc%i==0) 
			{
				Cc/=i;
			}
		}
	}
	ll B=C-b%C;
	Min=min(Min,LCM(a+B,b+B));
}
/*

0 7 
5 11 
9 9 
8 3 
3 8
4 13
999999999 1000000000
398999 1198999

*/
/*

0 4
1 1
1000 1
4 13
999 1000

*/
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=ac,T=ac;
	while(T--)
	{
		Min=1e18;
		a=ac,b=ac;
		if(a==b) 
		{
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		if(C<=9){
			sub1();
		}else if(C>9&&C<=12)
		{
			sub2();
		}else if(C>12&&C<=15)
		{
			sub1();
		}else if(C>15&&C<=18)
		{
			sub4();
		}
		sub5();
		cout<<Min<<"\n";
	}		 
	return 0;
}
