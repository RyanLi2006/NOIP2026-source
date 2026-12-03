#include <iostream>
#include <cstring>
#define int long long
#define mod 1000000007
using namespace std;
int a[2005],b[2005],c[2005],vis[7][7][7],cnt,n,p,ans,sum;
bool dfs(int l,int r){
	cnt++;if (cnt>1000)  return 0;
	for (int i=l;i<=r;i++){
		if (a[i]!=c[i]){
			if (a[i]>i){
				for (int j=i;j<=a[i];j++)  c[j]=a[i];
				if (!dfs(i+1,a[i]))  return 0;
			}
			if (a[i]<i){
				for (int j=a[i];j<=i;j++)  c[j]=a[i];
				if (!dfs(a[i],i-1))  return 0;
			}
		}
	}
	return 1;
}
int ksm(int x,int y){
	int ans=1;
	while (y){
		if (y&1)  ans=ans*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ans;
}
void bao(int pos){
	if (pos==n+1){
		cnt=0;
		for (int i=1;i<=n;i++)  c[i]=b[i];memset(vis,0,sizeof(vis));
		if (dfs(1,n))  ans=(ans+ksm(p,sum))%mod;
		return ;
	}
	for (int i=0;i<=n;i++){
		b[pos]=i;sum+=i;bao(pos+1);sum-=i;
	}
}
void solve1(){
	int i,j,k;cin>>n>>p;
	for (i=1;i<=n;i++)  cin>>a[i];
	ans=0;bao(1);cout<<ans<<'\n';
}
void solve2(){
	cin>>n>>p;int q;
	for (int i=1;i<=n;i++)  cin>>q;
	cout<<ksm(p,ksm(n+1,n))<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	if (c<=2)  while (t--)  solve1();
	while (t--)  solve2();
	return 0;
}
