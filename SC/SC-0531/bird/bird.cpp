#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5005;
int a[N],n,p,b[N],ans;
int fpow(int x,int y){
	if(!x) return 1;
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ans;
}
bool check(){
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<"\n";
	for(int i=1;i<=n;i++){
		if(i==b[i]) continue;
		for(int j=i+1;j<=n;j++){
			if(j==b[j]) continue;
			if(b[j]<b[i]&&b[j]){
//				cout<<"("<<i<<","<<j<<")\n";
				return 0;
			}
		}
	}
	return 1;
}
void dfs(int x,int sum){
	if(x>n){
		if(check()) ans=(ans+fpow(p,sum))%mod;
		return;
	}
	if(!a[x]) b[x]=0,dfs(x+1,sum);
	for(int i=1;i<=n;i++) b[x]=i,dfs(x+1,sum+i);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		int sum=0;
		for(int i=1;i<=n;i++) if(a[i]) sum++;
		if(c==3){
			ans=(fpow(p,n*n+1)-fpow(p,n)+mod)%mod*fpow(p-1,mod-2)%mod;
			cout<<ans<<"\n";
			continue;
		}
//		if(p==1){
//			cout<<(fpow(sum,n)*fpow(n-sum,n+1)%mod)<<"\n";
//			continue;
//		}
		ans=0;
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}