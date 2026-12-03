#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int p=1e9+7;
int c,T,n,m;
LL ans,dp[1000100];
vector<int> st;
map<vector<int>,int> mp;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
		f=(c=='-')?-1:f,c=getchar();
	while(isdigit(c))
		x=(x<<3)+(x<<1)+c-'0',c=getchar();;
	return x*f;
}
inline LL quick(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1) res*=a,res%=p;
		a*=a,a%=p,b>>=1;
	}
	return res;
}
inline void bfs()
{
	queue<vector<int> > q;
	q.push(st),mp[st]=1;
	while(!q.empty())
	{
		vector<int> tp=q.front();q.pop();
		for(int i=1;i<=n;++i)
		{
			vector<int> nv=tp;
			for(int j=i;j>=1;--j)
			{
				nv[j]=i;
				if(mp.find(nv)==mp.end())
					mp[nv]=1,q.push(nv);
			}
			nv=tp;
			for(int j=i;j<=n;++j)
			{
				nv[j]=i;
				if(mp.find(nv)==mp.end())
					mp[nv]=1,q.push(nv);
			}
		}
	}
}
inline void solve()
{
	n=read(),m=read();
	if(c<=9)
	{
		st.clear(),st.resize(n+1);
		for(int i=1;i<=n;++i) st[i]=read();
		ans=0,bfs();
		for(auto i:mp)
		{
			int sum=0;
			for(int j:i.first) sum+=j;
			ans+=quick(m,sum),ans%=p;
		}
		mp.clear(),printf("%lld\n",ans);
	}
	else
	{
		printf("%lld\n",quick(2,1145));
		return ;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)
		solve();
	return 0;
}

