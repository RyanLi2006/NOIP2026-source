#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int maxn=1e5+10,inf=4e18,mod=998244353;
inline int read()
{
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x*f;
}
int a,b,d,ans;
void calc(int x)
{
	int m=((b-1)/x+1)*x,num=m-b;
	ans=min(ans,(a+num)*(b+num)/x);
}
void solve()
{
	a=read(),b=read(),ans=inf;
	if(a==b)
	{
		cout<<a<<"\n";
		return ;
	}
	if(a<b) swap(a,b);
	d=a-b;
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0) calc(i),calc(d/i);
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--) solve();
}