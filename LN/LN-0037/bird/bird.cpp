#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
const int inf=1e18;
const int mod=1e9+7;
int C,T;
int n,p;
int a[N];
int vis[N];
int ans=0;
int quick_pow(int x,int k){
	if(k==0) return 1;
	if(k==1) return x;
	int pp=quick_pow(x,k/2);
	if(k%2==0) return pp*pp%mod;
	else return pp*pp%mod*x%mod;
}
void dfs(int dep){
	if(dep==n+1){
		int tot=0;
		for(int i=1;i<=n;i++){
			if(i==vis[vis[i]]&&a[i]!=vis[i]&&a[vis[i]]!=vis[vis[i]]&&vis[i]!=i) return;
			tot+=vis[i];
		}
		//for(int i=1;i<=n;i++) cout<<vis[i]<<" ";
		//cout<<"\n";
		//cout<<tot<<"***\n";
		//cout<<quick_pow(p,tot)<<"!!!\n";
		ans=(ans+quick_pow(p,tot))%mod;
		return;
	}
	if(!a[dep]){
		for(int i=0;i<=n;i++){
			vis[dep]=i;
			dfs(dep+1);
		}
	}else{
		for(int i=1;i<=n;i++){
			vis[dep]=i;
			dfs(dep+1);
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//cout<<quick_pow(2,4);
		dfs(1);
		cout<<ans<<"\n";
	}	
	return 0;
}
/*0 1 1 2 0*/
