#include<bits/stdc++.h>
#define int long long
#define max(a,b) (a>b?a:b)
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,t,n,p,m,a[N],dp[N][N];
int pw(int x){
	if(x){
		int rp=pw(x/2);
		if(x&1)return rp*rp%mod*p%mod;
		else return rp*rp%mod;
	}else return 1;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i],dp[i][i]=(pw(a[i])+pw(i))%mod;
	for(int i=1;i<=n;i++){
		for(int j=1;i+j<=n;j++){
			for(int lft=0;lft<=j;lft++){
				for(int rgt=0;lft+rgt<=j;rgt++){
					if(lft+rgt){
						for(int k=i;k<=i+j;k++){
							dp[j][i+j]=(dp[j][i+j]+dp[j+lft][i+j-rgt]*pw(k*(lft+rgt))%mod)%mod;
						}
					}
				}
			}
		}
	}
	cout<<dp[1][n]<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	//依旧多测
	//不难发现正解应为n^2,但我肯定想不到，所以大拼盘？
	//好像可以用处理环状dp相似的方法：倍长
	cin>>c>>t;
	while(t--)solve();
}