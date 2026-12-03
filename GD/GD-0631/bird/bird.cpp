#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio (0);cin.tie(0);cout.tie(0);
#define endl '\n'
typedef pair<int,int> PII;
const int N=5010;
const int MOD=1e9+7;
const int INF=0x3f3f3f3f3f3f3f3f; 
int a[N];
int dp[N];
void solve1(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	fill(dp+1,dp+1+n,1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			dp[i]=(dp[i]*dp[j]*(i-j+1))%MOD;
		}
	}
	cout<<dp[n]<<endl;
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS
	int C,T;
	cin>>C>>T;
	while(T--){
			solve1();
	}
	
	return 0;
}
