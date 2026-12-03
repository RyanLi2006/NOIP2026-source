#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=1e6+5;
int t[N],cnt;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		int a=read(),b=read();
		if(a==b)
		{
			cout<<b<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		int qu=1,c=b-a;
		while(qu*qu<c)qu++;
		qu++;
		for(int i=1;i<=qu;i++)
		{
			if(c%i==0)
			{
				t[++cnt]=i;
				t[++cnt]=c/i;
			}
		}
		sort(t+1,t+cnt+1);
		int ans=-1;
		for(int i=1;i<=cnt;i++)
		{
			if(a<=t[i])
			{
				ans=c+t[i];
				break;
			}
		}
		if(ans!=-1)cout<<ans<<'\n';
		else
		{
			int nw=((a-1)/c+1)*c;
//			cout<<nw<<' ';
			ans=nw*(c+nw)/__gcd(nw,c+nw);
			cout<<ans<<'\n';
		}
		for(int i=1;i<=cnt;i++)t[i]=0;
	}
	return 0;
}

