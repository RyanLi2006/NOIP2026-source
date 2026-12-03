#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+5;
int c,T;
int n,q,a[N],x[N],s[N];
char ch;
void read(int &res)
{
	res=0;
	int f=1;
	ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		res=(res<<3)+(res<<1)+ch-48;
		ch=getchar();
	}
	res*=f;
}
int solve(int it,int k)
{
	int i;
	if(k<a[it]) return it-1;
	for(i=it;i<=n;i++)
	{
		if(k>=a[i]) k+=a[i];
		else break;
	}
	return i;
}
int solve2(int it,int k)
{
	int i;
	if(k<a[it-1]) return it;
	for(i=it-1;i>=1;i--)
	{
		if(k>=a[i]) k+=a[i];
		else break;
	}
	return i;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(T);
	while(T--)
	{
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) read(x[i]);
		while(q--)
		{
			int b,y,r,pos;
			read(b);read(y);read(r);
			int it=lower_bound(x+1,x+1+n,y)-x;
			if(it==n+1)
			{
				printf("%lld ",b);
				continue;
			} 
			r-=x[it]-y;
			if(r<0) 
			{
				printf("%lld ",b);
				continue;
 			}
			int it2=solve(it,b);
			if(x[min(it2,n)]-x[it]>=r)
			{
				pos=upper_bound(x+1,x+1+n,x[it]+r)-x;
				--pos;
				b+=s[pos]-s[it-1];
				printf("%lld ",b);
				continue;
			}
			else 
			{
				if(it2==n+1) 
				{
					printf("%lld ",b+s[n]-s[it-1]);
					continue;
				}
				r-=x[it2]-x[it];
				b+=s[it2]-s[it];
			}
			int it3=solve2(it,b);
			if(x[it2]-x[max(1ll,it3)]>=r)
			{
				pos=lower_bound(x+1,x+1+n,x[it2]-r)-x;
				b+=s[it-1]-s[pos-1];
				printf("%lld ",b);
				continue;
			}
			else
			{
				b+=s[it-1]-s[it3];
				printf("%lld ",b);
				continue;
			}
		}
		printf("\n");
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
