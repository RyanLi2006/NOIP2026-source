#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mo=1e9+7;
ll n,a[6000],dp[6000][6000],s1[6000][6000],s2[6000][6000],p,t,ans;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int nothing;
	cin>>nothing; 
	
	cin>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dp[1][1]=n;
		for(int i=1;i<=n;i++){
			for(int j=2;j<n;j++){
				dp[i][j]=dp[i-1][j-1]+s1[i][j-1]+s2[i-1][j]+a[i-1][j-1];
				s1[i][j]=a[i][j]*j+s1[i-1][j]+s1[i][j-1]-s1[i-1][j-1];
				s1[i][j]%=mo;
				s2[i][j]=a[i][j]*i+s1[i-1][j]+s1[i][j-1]-s1[i-1][j-1];
				s2[i][j]%=mo;
			}
		}
		
		
		for(int i=0;i<=n;i++){
			for(int j=1;j<=n;j++){
				ans+=dp[i][j];
			}
		}
	}
	
	cout<<ans;
	return 0;
} 
