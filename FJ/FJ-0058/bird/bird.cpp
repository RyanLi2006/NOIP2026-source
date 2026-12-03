#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7,mod2=998244353;
int c,T,n,p,res,a[N],h[N],pos[N],tmp[N][N];
unordered_map<int,int> mp;
int qmi(int a,int k)
{
	int res=1;
	while(k)
	{
		if(k&1)res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
void dfs(int u)
{
	if(u==n+1)
	{
		int sum=0,s=0;
		for(int i=1;i<=n;i++)
			sum=(sum+a[i]*h[i]%mod2)%mod,s+=a[i];
		if(!mp[sum])
		{
			mp[sum]++;
			res=(res+qmi(p,s))%mod;
		}
		return;
	}
	dfs(u+1);
	for(int l=1;l<=pos[u];l++)
		for(int r=pos[u];r<=n;r++)
		{
			for(int k=l;k<=r;k++)tmp[u][k]=a[k],a[k]=pos[u];
			dfs(u+1);
			for(int k=l;k<=r;k++)a[k]=tmp[u][k];
		}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		h[0]=1;
		for(int i=1;i<=n;i++)cin>>a[i],h[i]=h[i-1]*131%mod2;
		res=0;
		mp.clear();
		for(int i=1;i<=n;i++)pos[i]=i;
		do
		{
			dfs(1);
		}while(next_permutation(pos+1,pos+n+1));
		cout<<res<<'\n';
	}
	return 0;
}
/*
2 1 0
3 3 3
2 3 3
2 1 3
2 2 0
2 2 2
1 1 0
1 1 1
*/
