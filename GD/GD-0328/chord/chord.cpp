#include<bits/stdc++.h>
#define LL long long
//#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=1e5+10;
const int inf=1e9+10;

inline LL read()
{
	LL x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+c-48;
	return x*f;
}
LL lcm(LL a,LL b)
{
	return a*b/__gcd(a,b);
}
pair<LL,LL> q[N];
int cur[N];
int tot;
LL a,b,d,ans;
void dfs(int x)
{
	if(x==tot+1)
	{
		LL d=1;
		for(int i=1;i<=tot;i++)
		{
			for(int j=1;j<=cur[i];j++)
			{
				d*=q[i].first;
			}
		}
		ans=min(ans,lcm(a+(d-a%d)%d,b+(d-b%d)%d));
		return;
	}
	for(int i=0;i<=q[x].second;i++)
	{
		cur[x]=i;
		dfs(x+1);
		cur[x]=0;
	}
}
void solve()
{
	a=read(),b=read();
	if(a>b) swap(a,b);
	d=b-a,tot=0;
	if(d==0||b%a==0) printf("%lld\n",b);
	else if(d==1) printf("%lld\n",a*b);
	else
	{
		ans=lcm(a,b);
		for(int i=2;i*i<=d;i++)
		{
			int cnt=0;
			while(d%i==0) d/=i,cnt++;
			if(cnt) q[++tot]={i,cnt};
		}
		if(d!=1) q[++tot]={d,1};
		dfs(1);
		printf("%lld\n",ans);
	}
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)
		solve();
	return 0;
}

