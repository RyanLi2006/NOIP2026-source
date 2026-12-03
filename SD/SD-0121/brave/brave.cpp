#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read()
{
	ll x=0,flag=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
	for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return x*flag;
}
const int N = 5e5+5;
int lst[N],nxt[N];
int a[N],x[N];
int n,q;

ll ask(ll b,ll y,ll r)
{
	int st =0;
	for(int i=1;i<=n;i++)
	{
		if(x[i]>y)
		{
			st=i;
			break;
		}
	}
	if(!st)return b;
	for(int i=1;i<=n;i++)lst[i]=i-1,nxt[i]=i+1;
	ll w = x[st]-y;
	bool flag=1;
	while(1)
	{
		if(w>r)return b;
		if(a[st]>b)
		{
			if(flag)
			{
				if(lst[st]==0)return b;
				if(a[lst[st]]>b)return b;
				w+=x[st]-x[lst[st]];
				st=lst[st];
			}
			else
			{
				if(nxt[st]==n+1)return b;
				if(a[nxt[st]]>b)return b;
				w+=x[nxt[st]]-x[st];
				st=nxt[st];
				
			}
			flag^=1;
		}
		else{
			int Lst = lst[st],Nxt = nxt[st];
			nxt[Lst]=Nxt,lst[Nxt]=Lst;
			b+=a[st];
			if(flag)
			{
				if(Nxt==n+1)return b;
				w+=x[Nxt]-x[st];
				st=Nxt;
				continue;
			}
			else
			{
				if(Lst==0)return b;
				w+=x[st]-x[Lst];
				st=Lst;
				continue;
			}
		}
	}
}
int cnt=0;
void solve1()//nq
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
	}
	for(int i=1;i<=q;i++)
	{
		ll b=read(),y=read(),r=read();
		ll ans = ask(b,y,r);
		printf("%lld ",ans);
	}
	printf("\n");
}
ll f[N];
ll sum[N];
ll maxn[N];
void solve2()
{
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i],f[i]=a[i]-sum[i-1],maxn[i]=max(maxn[i-1],f[i]);
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=q;i++)
	{
		ll b=read(),y=read(),r=read();
		int L=1,R=n,res=0;
		while(L<=R)
		{
			int mid=(L+R)>>1;
			if(maxn[mid]>b||x[mid]-y>r)R=mid-1;
			else L=mid+1,res=mid;
		}
		printf("%lld ",sum[res]+b);
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--)
	{
		if(15<=c&&c<=17)solve2();
		else solve1();
	}
	return 0;
}


