#include<bits/stdc++.h>
using namespace std;
#define M 1000000007
int dp[1<<18],n,p,a[10];
bitset<1<<18> vis;
long long ans;
int qp(long long b,int pw)
{
	int res=1;
	while(pw)
	{
		if(pw&1) res=res*b%M;
		b=b*b%M;
		pw>>=1;
	}
	return res;
}
void dfs()
{
	int s=0;
	for(int i=1;i<=n;++i) s+=a[i];
	ans+=qp(p,s);
	int ori[10];
	for(int i=1;i<=n;++i) ori[i]=a[i];
	for(int l=1;l<=n;++l)
		for(int r=l;r<=n;++r)
			for(int x=l;x<=r;++x)
			{
				for(int i=l;i<=r;++i) a[i]=x;
				int ns=0;
				for(int i=1;i<=n;++i) ns|=a[i]<<3*(i-1);
				if(!vis[ns]) 
				{
					vis[ns]=1;
					dfs();
				}
				for(int i=l;i<=r;++i) a[i]=ori[i];
			}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		vis.reset();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		int sta=0;
		for(int i=1;i<=n;++i) sta|=a[i]<<3*(i-1);
		vis[sta]=1;
		dfs();
		cout<<ans<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*游记@vossoqd
8:31 Hello World
8:44 T1切掉了（大概 估100 
8:56 T2太奇怪 
9:26 T2好像会了，祝我好运
	我也真是挺brave的
9:41 FORMULAFORMULA
	看迷赏的小朋友们你们好呀
10:03 1长得像l，2读着像r
	到底是谁在1h切T1T2
10:47 brave2没过……
11:14 最后两组有点慢 估76~88 
	先骗分 
	不对我要桶排序
11:29 怎么更慢了？
	给我发个100吧
Oh life~ loves to play~ little magic tricks to light up your day~
Oh life~ let it go~ every single wish will lead your way~ 
distant call极地电音大冲击？！ 
5e7为什么？？？？
12:01 我声称T3的分是不可骗的 
	看T4C 
12:13 qnlogV 12分，还是看1~5吧
	 哦哦传送读假了，这是可做的 
12:29 想假了，这还是不可做的 
*/ 
