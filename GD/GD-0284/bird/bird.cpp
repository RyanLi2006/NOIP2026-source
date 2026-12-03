#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=15,M=1e7+5,mod=1e9+7;
ull GetHash(int n,int*a)
{
	ull res=0;
	for(int i=1;i<=n;i++)res=res*131+a[i];
	return res;
}
bool flg;
map<ull,bool>vis;
int mx,cnt[M],a[M];
void solve(int n)
{
	vis[GetHash(n,a)]=true;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	mx=max(mx,sum),cnt[sum]++;
	vector<int>arr;
	arr.resize(n+1);
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		for(int r=i;r<=n;r++)
		{
			for(int j=l;j<=r;j++)arr[j]=a[j],a[j]=i;
			if(!vis[GetHash(n,a)])solve(n);
			for(int j=l;j<=r;j++)a[j]=arr[j];
		}
	}
	arr.clear();
}
void work()
{
	int n,p;cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	solve(n);
	int ans=0;
	for(int i=0,base=1;i<=n*n;i++,base=1ll*base*p%mod)(ans+=1ll*cnt[i]*base%mod)%=mod,cnt[i]=0;
	cout<<ans<<'\n';
	vis.clear();
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int _;cin>>_>>_;
	for(;_;_--)work();
	return 0;
}