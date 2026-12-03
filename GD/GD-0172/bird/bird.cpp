#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100,mod=1e9+7;
int id,t,n,p,x;
string s;
queue<string> q;
inline int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		x=x*x%mod;y>>=1;
	}
	return res;
}
inline int calc(string ss)
{
	int res=0;
	for(int i=0;i<ss.length();i++)
		res+=ss[i]-'0';
	return qpow(p,res);
}
inline void solve()
{
	unordered_map<string,bool> m;
	scanf("%lld%lld",&n,&p);
	s="";
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x);
		s+=(x+'0');
	}
	m[s]=1;
	q.push(s);
	while(!q.empty())
	{
		string t=q.front();q.pop();
		for(int i=0;i<n;i++)
			for(int j=0;j<=i;j++)
				for(int k=i;k<n;k++)
				{
					string tmp=t;
					for(int l=j;l<=k;l++)
						tmp[l]=i+'0'+1;
					if(!m[tmp])
					{
						m[tmp]=1;
						q.push(tmp);
					}
				}
	}
	int ans=0;
	for(auto i:m)
		ans=(ans+calc(i.first))%mod;
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&id,&t);
	while(t--)solve();
	return 0;
}
