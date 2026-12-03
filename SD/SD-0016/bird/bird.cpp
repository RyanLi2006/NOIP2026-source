#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=10,Mod=1e9+7;
bool vis[1000000];
int n,p;
ll pw[N*N];
inline int tonum(vector<int> &v)
{
	int ans=0;
	for(int i:v) ans=ans*10+i;
	return ans;
}
inline vector<int> tovec(int x)
{
	vector<int> v;
	for(int i=1;i<=n;i++) v.push_back(x%10),x/=10;
	v.push_back(0);
	reverse(v.begin(),v.end());
	return v;
}
queue<int> q;
void solve()
{
	scanf("%d%d",&n,&p);
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%Mod;
	for(int i=0;i<=666668;i++) vis[i]=0;
	vector<int> v(n+1,0);
	for(int i=1;i<=n;i++) scanf("%d",&v[i]);
	int st=tonum(v);
	ll ans=0;
	q.push(st);
	vis[st]=1;
	while(q.size())
	{
		int num=q.front();
		vector<int> v=tovec(num);
		int sum=0;
		for(int i:v) sum+=i;
		(ans+=pw[sum])%=Mod;
		q.pop();
		for(int x=1;x<=n;x++)
			for(int l=1;l<=x;l++)
				for(int r=x;r<=n;r++)
				{
					vector<int> vec=v;
					for(int i=l;i<=r;i++) vec[i]=x;
					int t=tonum(vec);
					if(!vis[t]) vis[t]=1,q.push(t);
				}
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}// i ¼¶ÌâÄ¿ 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
