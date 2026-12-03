#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5005;
const unsigned int mod=1e9+7;

int cc,n,p,a[N],b[N],ans;
bool vis[N];

void clean(){
	for(int i=1;i<=n;i++) a[i]=b[i]=0;
	n=p=ans=0;
}

int qpow(int a,int b){
	int ans=1;
	for(;b;b>>=1){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}

bool check(){
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=1;i<=n;i++){
		int x=b[i];
		if(!x) continue;
//		if(b[i]==a[i]) continue;
		if(x<i){	
			for(int j=x;j<i;j++){
				if(b[j]==0) vis[i]=1;
				if(b[j]>=i) vis[i]=1;
				if(vis[j]) vis[i]=1;
			}
		}else{
			for(int j=i+1;j<=x;j++){
				if(b[j]==0) vis[i]=1;
				if(b[j]<=i) vis[i]=1;
				if(vis[j]) vis[i]=1;
			}
		}
		if(b[i]!=a[i] && vis[i]==1) return 0;
		 
	}
	return 1;
}

void dfs(int i){
	if(i>n){
		if(check()) {
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];	
			ans=(ans+qpow(p,sum))%mod;
			for(int i=1;i<=n;i++) cout<<b[i]<<" \n"[i==n];
//			cout<<sum<<"\n";
		}
		return;
	}
	if(a[i]==0) b[i]=0,dfs(i+1);
	for(int j=1;j<=n;j++) b[i]=j,dfs(i+1);
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
	cout<<qpow(n,n)-ans<<"\n";
}

signed main(){
//	system("fc .out .ans");
	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	IOS;
	int T;
	cin>>cc>>T;
	while(T--){
		solve();
		clean();
	}

	return 0;
}


