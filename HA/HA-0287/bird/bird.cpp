#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,t;
int n,p,ans,a[N],b[N],vis[N];
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod,b>>=1;
	}
	return res;
}
void dfs(int step){
	if(step>n){
		int sum=0,f=1;
		for(int i=1; i<=n; i++){
			if(b[i]==a[i]||b[i]<=i) continue;
			for(int j=i; j<=b[i]; j++){
				if(vis[j]){
					f=0; break;
				}
				vis[j]=b[i];
			}
			for(int j=i-1; j>=b[i]; j--){
				if(vis[j]){
					f=0; break;
				}
				vis[j]=b[i];
			}
			sum+=b[i];
		}
		for(int i=1; i<=n; i++) vis[i]=0;
		if(f){
			ans=(ans+qp(p,sum))%mod;
		}
		return;
	}
	dfs(step+1);
	for(int i=1; i<=n; i++){
		int temp=b[step];
		b[step]=i;
		dfs(step+1);
		b[step]=temp;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1; i<=n; i++) cin>>a[i],b[i]=a[i];
		dfs(1);
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
