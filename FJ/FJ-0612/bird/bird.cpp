#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int mod=1e9+7,N=5005;
int b[N],c_ls,t,a[N],n,ans=0,p,c[N];
int qpow(int x,int y){//底数 指数 
	int ans=1,ls=x;
	while(y){ 
		if(y&1) ans*=ls,ans%=mod;
		ls*=ls,ls%=mod,y/=2;
	}
	return ans;
}
void dfs(int ul,int ur){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=b[i];
	}
//	cerr << ul << " " << ur << " " << qpow(p,sum) << " " << sum<<"\n";
	ans+=qpow(p,sum);
	ans%=mod;
	bool flag=true;
	int same=b[ul];
	for(int i=ul+1;i<=ur;i++){
		if(b[i]!=b[ul]){
			flag=false;
			break;
		}
	}
	for(int i=1;i<=n;i++) c[i]=b[i];
	if(ul==ur){
		for(int i=ul;i<=ur;i++){//唱的位置 
			if(flag && same==i || b[i]==i) continue; 
			//j,k：范围 
			for(int j=ul;j<=i;j++){
				for(int k=i;k<=ur;k++){
					for(int kk=j;kk<=k;kk++){
						b[kk]=i;
					}
					int sum=0;
					for(int i=1;i<=n;i++){
						sum+=b[i];
					}
					ans+=qpow(p,sum);
					ans%=mod;
					for(int kk=j;kk<=k;kk++){
						b[kk]=c[kk];
					}
				}
			}
		}
		return;
	}
	for(int i=ul;i<=ur;i++){//唱的位置 
		if(flag && same==i || b[i]==i) continue; 
		//j,k：范围 
		for(int j=ul;j<=i;j++){
			for(int k=i;k<=ur;k++){
				for(int kk=j;kk<=k;kk++){
					b[kk]=i;
				}
				dfs(ul,i-1);
				dfs(i+1,ur);
				for(int kk=j;kk<=k;kk++){
					b[kk]=c[kk];
				}
			}
		}
	}
}
#undef int
int main(){
  #define int long long
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c_ls >> t;
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){cin >> a[i];b[i]=a[i];}
		dfs(1,n);
		cout << ans << "\n";
	}
	return 0;
}

