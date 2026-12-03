#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,ans,a[N],f[N],s[N];
bool vis[N];
map<int,bool>mp;
void solve(int x,int sum,int k){
	if(x==n+1){
		if(mp.count(k)){
			return;
		}
		mp[k]=1;
		ans=(ans+f[sum])%mod;
		return;
	}
	int flag=1;
	for(int i=x-1;i;i--){
		if(!vis[i]&&s[i]>=x){
			flag=0;
		}
	}
	if(flag){
		s[x]=a[x];
		vis[x]=1;
		solve(x+1,sum+a[x],k*(n+1)+a[x]);
		vis[x]=0;
	}
	for(int i=x;i;i--){
		if(vis[i]){
			break;
		}
		if(i!=x&&s[i]==x){
			break;
		}
		if(i!=x&&s[i]>x){
			continue;
		}
		s[x]=i;
		solve(x+1,sum+i,k*(n+1)+i);
	}
	for(int i=x+1;i<=n;i++){
		s[x]=i;
		solve(x+1,sum+i,k*(n+1)+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		f[0]=1;
		for(int i=1;i<=n*n;i++){
			f[i]=f[i-1]*p%mod;
		}
		ans=0;
		mp.clear();
		solve(1,0,0);
		cout<<ans<<"\n";
	}
	return 0;
}