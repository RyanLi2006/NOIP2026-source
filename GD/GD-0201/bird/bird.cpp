#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int cid,n,pw[N*N]={1},a[N],qz[17][17],ans,tmp[N];
vector<int>v;
map<vector<int>,bool>mp;
void f(int x)
{
	if(x>n)
	{
		v.clear();
		for(int i=1;i<=n;i++) v.push_back(a[i]);
		if(mp.count(v)) return;
		mp[v]=1;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			sum+=a[i];
		}
		ans+=pw[sum];
		return;
	}
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	f(x+1);
	for(int i=1;i<=x;i++)
	{
		for(int j=x;j<=n;j++)
		{
			for(int k=1;k<=n;k++) a[k]=tmp[k];
			for(int k=i;k<=j;k++) a[k]=x;
			f(x+1);
		}
	}
}
void solve()
{
	mp.clear();
	scanf("%lld%lld",&n,&pw[1]);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=2;i<=n*n;i++) pw[i]=pw[i-1]*pw[1]%mod;
	ans=0;
	f(1);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	scanf("%lld%lld",&cid,&T);
	while(T--) solve();
	return 0;
}
