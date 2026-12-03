#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5e3+5;
int c,T,n,P,a[N],p[N],ans;
int qpow(int x,int p){
	int ans=1;
	for(int i=p;i;i>>=1){
		if(i&1)ans=ans*x%mod;
		x=x*x%mod;
	}
	return ans;
}
bool check(){
	int ok=0;
	for(int i=1;i<=n;i++){
		if(a[i]!=p[i]){
			ok=1;
			break;
		}
	}
	if(ok==0)return true;
	for(int i=1;i<=n;i++){
		if(p[i]==0&&p[i]!=a[i])return false;
		for(int j=1;j<i;j++){
			if(p[j]>=i&&j>=p[i]){
				if(a[j]!=p[j]||a[i]!=p[i]){
					return false;
				}else{
					for(int k=i+1;k<=n;k++){
						if(p[k]<=j)return false;
					}
					for(int k=1;k<j;k++){
						if(p[k]>=i)return false;
					}
				}
			}
			
		}
	}
	return true;
}
void dfs(int pos){
	if(pos==n+1){
		if(check()){
			//cout<<"check ";
			//for(int i=1;i<=n;i++)cout<<p[i]<<' ';
			//cout<<endl;
			int tot=0;
			for(int i=1;i<=n;i++)tot+=p[i];
			ans=(ans+qpow(P,tot))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		p[pos]=i;
		dfs(pos+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>P;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	
	return 0;
}
