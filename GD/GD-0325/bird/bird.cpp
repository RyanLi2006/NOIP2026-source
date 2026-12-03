#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7,M=3e6+5;
int n,p,a[N],cc,T,b[N],vis[M];
long long ans=0;
long long qpow(long long a,int b)
{
	long long res=1;
	while(b)
	{
		if(b&1) res=(res*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int numb()
{
	int res=0;
	for(int i=1;i<=n;i++)
		res=res*(n+1)+b[i];
	return res;
}
void arr(int num)
{
	for(int i=n;i>=1;i--)
		b[i]=num%(n+1),num/=(n+1);
}
int answ()
{
	int res=0;
	for(int i=1;i<=n;i++)
		res+=(b[i]?b[i]:a[i]);
	return qpow(p,res);
}
queue<int> q;
void solve()
{
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i],b[i]=(a[i]>=1&&a[i]<=n?a[i]:0);
	for(int i=0;i<M;i++)
		vis[i]=0;
	q.push(numb());
	while(!q.empty())
	{
		int x=q.front();q.pop();
		if(vis[x]==2) continue;
		arr(x);
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<' ';
//		cout<<'\n';
		ans=(ans+answ())%mod;
		vis[x]=2;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
			{
				arr(x);
				for(int k=j;k!=i;k<i?k++:k--)
					b[k]=i;
				b[i]=i;
				if(!vis[numb()]) vis[numb()]=1,q.push(numb());
			}
	}
//	cout<<merge(1,n)<<'\n';
	cout<<ans<<'\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cc>>T;
	while(T--) solve();
}
