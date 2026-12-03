#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,aa,bb,ans;
char ch;
void read(int &res)
{
	res=0;
	ch=getchar();
	while(ch<'0'||ch>'9'){ch=getchar();}
	while(ch>='0'&&ch<='9')
	{
		res=(res<<3)+(res<<1)+ch-48;
		ch=getchar();
	}
}
int gcd(int a,int b)
{
	if(a<b) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
void solve()
{
	int k=b-a;
	if(aa%k!=0) a=aa+(k-aa%k);
	if(bb%k!=0) b=bb+a-aa;
	ans=min(ans,a/k*b);
	for(int i=1;i*i<=k;i++)
	{
		if(k%i==0) 
		{
			if(i>=aa)
			{
				if(aa%i!=0) a=aa+(i-aa%i);
				if(bb%i!=0) b=bb+a-aa;
				ans=min(ans,a/i*b);
			}
			if(k/i>=aa)
			{
				if(aa%(k/i)!=0) a=aa+((k/i)-aa%(k/i));
				if(bb%(k/i)!=0) b=bb+a-aa;
				ans=min(ans,a/(k/i)*b);
			}
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);read(T);
	while(T--)
	{
		read(a);read(b);ans=LLONG_MAX;
		if(a>b) swap(a,b);
		if(a==b) 
		{
			printf("%lld\n",a);
			continue;
		}
		if(b%a==0)
		{
			printf("%lld\n",a/gcd(a,b)*b);
			continue;
		}
		aa=a;bb=b;
		solve();
		printf("%lld\n",ans);
	}
	return 0;
}
