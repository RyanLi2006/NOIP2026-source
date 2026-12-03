#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int cc,T,ans,b[5010],a[5010],n,p,c[5010];
int qpow(int x,int d){
	int ans=1;
	while(d){
		if(d&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		d>>=1;
	}
	return ans;
}
void dfs(int x){
	if(x==n+1){
		int fl=0,fll=0;
		for(int j=0;j<(1<<n);j++){
			fl=0;
			for(int i=1;i<=n;i++){
				if(((j>>(i-1))&1)&&a[i]!=b[i]){
					fl=1;
					break;
				}
				if(((j>>(i-1))&1)){
					c[i]=0;
				}
				else{
					c[i]=b[i];
				}
			}
			if(fl)continue;
			fl=0;
			for(int i=1;i<=n;i++){
				if(c[i]>=i){
					for(int k=i+1;k<=c[i];k++){
						if(c[k]<=i){
							fl=1;
							break;
						}
					}
					if(fl)break;
				}
				if(c[i]==0){
					for(int k=i+1;k<=n;k++){
						if(c[k]>0&&c[k]<=i){
							fl=1;
							break;
						}
					}
					if(fl)break;
				}
			}
			int sum=0;
			if(!fl){
				for(int i=1;i<=n;i++){
					sum+=b[i];
					//cout<<b[i]<<" ";
				}
				//cout<<endl;
				ans=(ans+qpow(p,sum))%mod;
				return ;
			}
			
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		if(a[x]&&i==0)continue;
		b[x]=i;
		dfs(x+1);
	}
	
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cc>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
