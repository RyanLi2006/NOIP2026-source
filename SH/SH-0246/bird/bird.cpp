#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[5020],n,p,ans=0;
const int mod=1000000007;
vector <int> b;
vector <int> ac;
map <vector <int>,int> vis;
int _fp(int aaa,int bb){
	int ans_=1,aa=aaa;
	while(bb>0){
		if(bb%2==1){
			ans_=(ans_*aa)%mod;
		}
		aa=(aa*aa)%mod;
		bb/=2;
	}
	return ans_;
}
void dfs(vector <int> a){
	vis[a]=1;
	int s=0;
	//cout << "#";
	for(int i=0;i<n;i++){
		s+=a[i];
		//cout << a[i] << ' ';
	}
	//cout << endl;
	ans=(ans+_fp(p,s))%mod;
	for(int l=0;l<n;l++){
		for(int r=0;r<n;r++){
			for(int x=l+1;x<=r+1;x++){
				b.clear();
				for(int i=0;i<n;i++){
					b.push_back(a[i]);
				}
				for(int i=l;i<=r;i++){
					b[i]=x;
				}
				if(vis[b]!=1){
					dfs(b);
				}
			}
		}
	}
	return;
}
int dp1[90][7010];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin >> C >> T;
	
	while(T--){
		ans=0;
		ac.clear();
		vis.clear();
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			ac.push_back(a[i]);
		}
		if(C<=20){
			dfs(ac);
			cout << ans << endl;
		}else if(C==3){
//			dp1[0][1]=1;
//			for(int i=0;i<n;i++){
//				for(int j=1;j<=n*n;j++){
//					for(int k=1;k<=n;k++){
//						dp[i+1][j+k]=(dp[i+1][j+k]+dp[i][j])%mod;
//					}
//				}
//			}
//			for(int i=1;i<=n*n;i++){
//				ans=(ans+(dp[n][i]*_fp(p,i))%mod)%mod;
//			}
//			for(int i=1;i<=n;i++){
//				
//			}
			for(int i=1;i<=n;i++){
				for(int j=1;j<=i;j++){
					
				}
			}
		}
	}
	return 0;
} 
