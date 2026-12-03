#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=7,mod=1e9+7;
int c,T,n,p;
int pow_(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int a[N];
int l[N],r[N],d[N*N*N];
map<int,int> mp;
void check(){
	unsigned now=0,base=2341;
	int cnt=0;
	for(int i=1;i<=n;i++)
		now=now*base+a[i]+1,cnt+=a[i];
	if(!mp[now]){
		mp[now]=1;
		d[cnt]++;
	}
	return ;
}
void dfs2(int x){
	check();
	if(x>n)return ;
	int b[N];
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int j=1;j<=n;j++){
		for(int i=l[j];i<=r[j];i++)a[i]=j;
		dfs2(x+1);
		for(int i=1;i<=n;i++)a[i]=b[i];
	}
	return ;
}
void dfs(int x){
	if(x>n){
		dfs2(1);
		return ;
	}
	for(int i=1;i<=x;i++)
		for(int j=x;j<=n;j++){
			l[x]=i;r[x]=j;
			dfs(x+1);
		}
	return ;
}
void lovelycat(){
	int ans=0;
	mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=0;i<=n*n;i++)
		d[i]=0;
	dfs(1);
	for(int i=0;i<=n*n;i++)
		(ans+=pow_(p,i)*d[i]%mod)%=mod;
	cout<<ans<<'\n';
	return ;
}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)lovelycat();
	return 0;
} 