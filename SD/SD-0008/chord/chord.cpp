#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int inf=1e18;
int read()
{
	int x=0,fl=1;char c=getchar();
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){c=getchar();fl=-1;}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int gcd(int x,int y)
{
	return y?gcd(y,x%y):x;
}
int qry(int a,int b,int v)
{
	a=((a-1)/v+1)*v;
	b=((b-1)/v+1)*v;
	return a*b/gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();int T=read();
	while(T--)
	{
		int a=read(),b=read();
		if(a>b)swap(a,b);
		int x=b-a;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int ans=a*b/gcd(a,b);
		for(int i=1;i*i<=x;i++)
		{
			if(x%i)continue;
			ans=min(ans,qry(a,b,i));
			ans=min(ans,qry(a,b,x/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
