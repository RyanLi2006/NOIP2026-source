//
#include<bits/stdc++.h>
#define int long long 
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int c,t,n,p,a[5005],pw[25000005],f[5005][5005],dp[5005],fac[5005],inv[5005],x[5005];
int C(int n,int m){
	if(n<m||n<0||m<0)
		return 0;
	return fac[n]*inv[m]%1000000007*inv[n-m]%1000000007;
}
void solve(){
	cin>>n>>p;
	rep(i,1,n)
		cin>>a[i];
	pw[0]=1;
	rep(i,1,n*n)
		pw[i]=pw[i-1]*p%1000000007;
	x[0]=f[0][0]=1;
	rep(i,1,n){
		rep(j,0,n){
			f[i][j]=0;
			rep(k,0,j){
				if(j==k)
					f[i][j]+=f[i-1][k];
				else
					f[i][j]+=f[i-1][k]*pw[i*(j-k)]%1000000007*C(j-1,j-k-1)%1000000007;
			}
			f[i][j]%=1000000007;
		}
		x[i]=f[i][i];
	}
	if(c==3){
		cout<<x[n]<<endl;
		return;
	}
//	rep(i,0,n)
//		cout<<x[i]<<' ';
//	cout<<endl; 
	dp[0]=1;
	rep(i,1,n)
		dp[i]=0;
	rep(i,0,n){
//		cout<<dp[i]<<endl;
		rep(j,i+1,n+1)
			(dp[j]+=dp[i]*x[j-i-1]%1000000007*pw[i*(j-i-1)]%1000000007)%=1000000007;
	}
	cout<<dp[n+1]<<endl;
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	fac[0]=inv[0]=inv[1]=1;
	rep(i,1,5000)
		fac[i]=fac[i-1]*i%1000000007;
	rep(i,2,5000)
		inv[i]=(1000000007-1000000007/i)*inv[1000000007%i]%1000000007;
	rep(i,1,5000)
		(inv[i]*=inv[i-1])%=1000000007;
	while(t--)
		solve();
	return 0;
}
/*
dp[i]表示前i段填完了，且i空着是0 
13:00 4
不是B性质凭啥不对啊 
*/

