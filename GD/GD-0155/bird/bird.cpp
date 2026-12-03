#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e7+5,mod=1e9+7;
int n,ans=0,C,T,p,ccnt;
int a[8],b[8];
bool vis[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int X){
	int cnt=0;
	int XX=X;
	for(int i=n;i>=1;i--){
		a[i]=XX%(n+2);
		XX/=(n+2);
		cnt+=a[i];
	}
	ans=(ans+(ksm(p,cnt)))%mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				XX=X;
				for(int j=n;j>=1;j--){
					a[j]=XX%(n+2);
					XX/=(n+2);
				}
				for(int k=l;k<=r;k++){
					a[k]=i;
				}
				int msk=0;
				for(int j=1;j<=n;j++){
					msk=msk*(n+2)+a[j];
				}
				if(!vis[msk]){
					vis[msk]=true;
					dfs(msk);
				}
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int msk=0;
	for(int i=1;i<=n;i++){
		msk=msk*(n+2)+a[i];
	}
	vis[msk]=true;
	dfs(msk);
	cout<<ans<<endl;
}
void init(){
	memset(a,0,sizeof(a));
	ans=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		init();
		solve();
	}
	return 0;
}
