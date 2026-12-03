#include<bits/stdc++.h>
using namespace std;
const int MXN(5e3+5);
const int MXNS(5e2+5);
const int P(1000000007);
const int inv2(500000004);
int n,p;
using ll=long long;
int arr[MXN];
ll dp[MXN][MXN];// n+1 没覆盖。 
ll ksm[MXN*MXN*3];
ll sumksm[MXN*MXN*3];
int a[MXN];
void solve(){
	cin>>n>>p;
	ksm[0]=1;
	for(int i=1;i<=2*n*n;i++)ksm[i]=ksm[i-1]*p%P;
	sumksm[0]=1;
	for(int i=1;i<=2*n*n;i++)sumksm[i]=(sumksm[i-1]+ksm[i])%P;
	for(int i=1;i<=n;i++)cin>>a[i];
	memset(dp,0,sizeof dp);
	dp[0][0]=1;
//  长度 空格  
//  方案数量 
// dp i 0 -> 最长连续段
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			// 空格数量，枚举上一个最长连续段
			for(int k=1;k<i;k++){
				if(j-1<=i-k-1 && i-k-1>=0 && j-1>=0){
				
					dp[i][j] += dp[i-k-1][j-1]*dp[k][0]%P*ksm[k*(i-k)]%P;
					dp[i][j]%=P;
				}
//				cerr<<j<<" "<<k<<" "<<dp[i][j]<<" add "<< dp[i-k-1][j-1]*dp[k][0]%P*ksm[i-k]%P<<endl;
			}
			dp[i][j]+=dp[i-1][j-1];//直接放一个空格。 
			dp[i][j]%=P;
		}
		dp[i][0]=dp[i-1][0]*(sumksm[i-1]-sumksm[0]+P)%P;
//			cerr<<"Dp "<<i<<" "<<0<<" eq "<<dp[i][0]<<endl;
		for(int j=1;j<=i;j++){
			dp[i][0]+=dp[i][j]*ksm[i*j]%P;
			dp[i][0]%=P;
		}
//		for(int j=0;j<=i;j++){
//			cerr<<"Dp "<<i<<" "<<j<<" eq "<<dp[i][j]<<endl;
//		}
	}  
	ll fres=0;
	for(int i=0;i<=n;i++){
		fres=(fres+dp[n][i])%P; 
	}
	cout<<fres<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	// 0 pts why wrong!? 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int cid,t;
	cin>>cid>>t;
	while(t--)solve();
} 
/*
0 5
80 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
\

0 5
80 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0

should be 
215499002


0 5
500 449883906
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
0 5
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
211005145
*/
