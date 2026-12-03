//my tiwen is 37.4 sheshidu now,and I feel not good.
//I can't solve T2,and I can't even find the bug of T3 bufenfen.
//I think I'm unlucky .I wish I will not afo because of fashao.

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1e9+7;
int qp(int a,int b){
	if(b==0) return 1;
	if(b==1) return a;
	int x=qp(a,b/2);
	if(b%2==0){
		return (x*x)%p;
	}
	else{
		return ((x*x)%p*a)%p;
	}
}
int dp[505][505][505];
int sum[505];
int a[505];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) dp[i][j][k]=0;
		dp[0][0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int las0=1;las0<=i-1;las0++){
					dp[i][0][i]=(dp[i][0][i]+dp[i-1][j][las0])%p;
				}
			}
			for(int j=1;j<=n;j++){
				for(int las0=1;las0<=i;las0++){
					dp[i][j][las0]=(dp[i][j][las0]+((sum[n]-sum[max(j+1,i-1)-1])%p*qp(q,j)%p)%p)%p;
					dp[i][j][las0]=((dp[i][j][las0]%p)+p)%p;
				}
			}
			for(int j=1;j<=n;j++){
				for(int las0=1;las0<=i;las0++){
					dp[i][j][las0]=(dp[i][j][las0]+((sum[j])%p*qp(q,j)%p)%p)%p;
					dp[i][j][las0]=((dp[i][j][las0]%p)+p)%p;
				}
			}
			sum[0]=0;
			for(int las0=0;las0<=i;las0++) sum[0]=(sum[0]+dp[i][0][las0])%p;
			for(int j=1;j<=n;j++){
				sum[j]=sum[j-1];
				for(int las0=0;las0<=i;las0++) sum[j]=(sum[j]+dp[i][j][las0])%p;
			}
		}
		int anss=0;
		for(int j=0;j<=n;j++){
			for(int las0=0;las0<=n;las0++){
				anss=(anss+dp[n][j][las0])%p;
			}
		}
		cout<<anss<<"\n";
	}
}
