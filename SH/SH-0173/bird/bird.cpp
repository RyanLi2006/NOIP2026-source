#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=1e9+7;

set<vector<int>> ans;
int a[N];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1; 
	}
	return res;
}

void solve(){
	ans.clear();
	int n,p;
	cin>>n>>p;
	for(int i=0;i<n;i++) cin>>a[i];
	for(int s=0;s<(1<<n);s++){
		vector<int> b(n);
		vector<bool> vis(n);
		for(int i=0;i<n;i++){
			if((s>>i)&1) {
				vis[i]=1;
				
  			}
  		}
  		for(int i=0;i<n;i++){
  			if(vis[i])
	  			for(int l=0;l<=i;l++){
	  				for(int r=i;r<n;r++){
	  					for(int i=0;i<n;i++) b[i]=a[i];
	  					for(int j=l;j<=r;j++){
	  						b[j]=i+1;
	  					}
	  					ans.insert(b);
	  				}
	  			}
		}
		ans.insert(b);
	}
	int res=0;
  	for(auto b:ans){
  		int sum=0;
  		for(int i:b){
  			sum+=i;
  		}
  		res=(res+qpow(p,sum))%mod;
  	}
	cout<<res<<endl;
}

signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	
	while(t--){
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

