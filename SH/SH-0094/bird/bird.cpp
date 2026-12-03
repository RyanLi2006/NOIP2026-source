#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7;
int C,T,n,p,a[5009];
int qpow(int a,int b){ return b?[&]{int ret=qpow(a,b/2);return ret*ret%M*(b%2?a:1)%M;}():1; }
namespace sol1{
	int na[10],nna[10],ans;
	bool check(){
		// cout<<'!';
		// for(int i=1;i<=n;i++) cout<<na[i]<<" \n"[i==n];
		for(int i=1;i<=n;i++) if(!na[i]&&a[i]) return 0;
		for(int k=0;k<1<<n;k++){
			bool valid=1,ok=1;
			for(int i=1;i<=n;i++){
				if((k>>(i-1)&1)&&na[i]!=a[i]) valid=0;
				nna[i]=(k>>(i-1)&1)?0:na[i];
			}
			if(!valid) continue;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					if(i<j&&nna[i]>=j&&!nna[j]&&nna[i]){
						// cout<<i<<' '<<j<<'\n';
						ok=0;
					}
					if(i>j&&nna[i]<=j&&!nna[j]&&nna[i]){
						// cout<<i<<' '<<j<<'\n';
						ok=0;
					}
					if(i<j&&nna[j]<=i&&j<=nna[i]&&nna[i]&&nna[j]&&nna[i]!=nna[j]){
						// cout<<i<<' '<<j<<'\n';
						ok=0;
					}
				}
			}
			if(ok){
				// cout<<"Valid"<<'\n';
				return 1;
			}
		}
		return 0;
	}
	void dfs(int x){
		if(x>n){
			if(check()){
				int sum=0;
				for(int i=1;i<=n;i++) sum+=na[i];
				(ans+=qpow(p,sum))%=M;
			}
			return;
		}
		for(int i=0;i<=n;i++){
			na[x]=i;
			dfs(x+1);
		}
	}
	void solve(){
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}//what the fk 8pts???
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=6) sol1::solve();
	}
	return 0;
}