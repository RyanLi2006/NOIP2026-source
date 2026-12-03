#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,a[5005],b[5005],ans;
long long kpow(int c,int x){
	long long res=1;
	while(x>0){
		if(x&1){
			res*=c;
			res%=mod;
			x--;
		}
		c*=c;
		c%=mod;
		x/=2;
	}
	return res;
}
void dfs(long long depth){
	if(depth==n+1){
		long long tmp=0;
		bool flag=true;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=i;k<=j;k++){
					if((b[k]<b[i]||b[k]>b[j])&&(a[k]!=b[k])){
						flag=0;
					}
				}
			}
			tmp+=b[i];
		}
		if(flag){
			ans+=kpow(p,tmp);
		}
		return;
	}
	for(long long i=0;i<=n;i++){
		b[depth]=i;
		if(i==0){
			if(a[i]==0){
				dfs(depth+1);
			}
		}else{
			dfs(depth+1);
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		b[0]=0;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
	cout<<ans<<"\n";
}
} 
