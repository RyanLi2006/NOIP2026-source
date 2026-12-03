#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
long long n,p,a[5010],ans,op[5010];
vector <long long> edge[5010];
long long ksm(long long A,long long B)
{
	long long ret=1;
	while(B)
	{
		if(B&1) ret=ret*A%mod;
		A=A*A%mod;
		B>>=1;
	}
	return ret;
}
inline void calc(const vector <int>& g)
{
	long long sum=0;
	for(int i=1;i<=n;i++) sum+=g[i];
	ans=(ans+ksm(p,sum))%mod;
	return;
}
inline void solve()
{
	map <vector <int>,bool> vis;
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	queue <vector <int> > q;
	vector <int> now;
	now.resize(n+1);
	for(int i=1;i<=n;i++) now[i]=a[i];
	vis[now]=1;
	q.push(now);
	while(!q.empty())
	{
		vector <int> now=q.front();q.pop();
		calc(now);
		vector <int> tmp;
		tmp.resize(n+1);
		for(int i=0;i<=n;i++) tmp[i]=now[i];
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int i=l;i<=r;i++)
				{
					for(int j=l;j<=r;j++) tmp[j]=i;
					if(!vis[tmp])
					{
						vis[tmp]=1;
						q.push(tmp);
					}
					for(int j=l;j<=r;j++) tmp[j]=now[j];
				}
			}
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
