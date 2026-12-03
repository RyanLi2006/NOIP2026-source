#include<bits/stdc++.h>
using namespace std;
#define int long long
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int calc(int a,int b,int x)
{
	int w=a%x;
	if(w!=b%x) return 1e18;
	if(w) a+=x-w,b+=x-w;
	return a*b/x;
}
void solve()
{
	int a=read(),b=read();
	if(a>b) swap(a,b);
	if(a==b) return printf("%d\n",a),void();
	int p=b-a;
	int ans=a*b;
	for(int i=1;i<=sqrt(p);i++)
	{
		if(p%i==0)
		{
			ans=min(ans,calc(a,b,i));
			if(p/i!=i) ans=min(ans,calc(a,b,p/i));
		}
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	
	int C=read(),T=read();
	while(T--) solve();
	return 0;
}