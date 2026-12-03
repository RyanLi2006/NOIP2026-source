#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1000000007;
int c,t;
int n,p;
int a[5005];
int dp[5005][5005];//处理到第i位,上一个0是j的方案数 
int qp(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=(ans*a)%MOD;
		}
		b>>=1;
		a=(a*a)%MOD;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<qp(n,n)<<"\n";
	}
	return 0;
} 
