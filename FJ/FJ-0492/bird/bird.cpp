#include<bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;
int c,t,n,a[5005];
long long p,w[5005];
long long dp[5005],qzh[5005];

void read(){
	cin>>n>>p;
	w[0]=1;
	for(int i=1;i<=n;i++){
		w[i]=w[i-1]*p%mod;
		cin>>a[i];
	}
	return;
}

void DP(){
	for(int i=1;i<=n;i++)
		qzh[i]=1;
	qzh[0]=0;
	for(int i=1;i<=n;i++){
		memset(dp,0,sizeof(dp));
		if(a[i]==0){
			if(i-1>0)
				dp[0]=(dp[0]+qzh[i-1]+qzh[0])%mod;
			else
				dp[0]=(dp[0]+1)%mod;
		}	
		else if(i-a[i]>1)
			dp[0]=(dp[0]+(qzh[i-1]-qzh[a[i]]+mod+qzh[0])%mod*w[a[i]]%mod)%mod;
		else if(a[i]<i)
			dp[0]=(dp[0]+qzh[0]*w[a[i]]%mod)%mod;
		else if(a[i]>i){
			if(i-1>0)
				dp[0]=(dp[0]+(qzh[i-1]+qzh[0])*w[a[i]]%mod)%mod;
			else
				dp[0]=(dp[0]+w[a[i]])%mod;
		}	
		for(int j=1;j<=n;j++){
			if(a[i]>i && j==a[i]){
				if(i!=1)
					dp[j]=(dp[j]+(qzh[a[i]]-qzh[i-1]+mod)*w[j])%mod;
				continue;
			}
			dp[j]=(dp[j]+qzh[j]*w[j]%mod)%mod;

			if(j>i-1)
				dp[j]=(dp[j]+qzh[0]*w[j]%mod)%mod;
		}
		qzh[0]=dp[0];
		qzh[1]=dp[1];
		for(int j=2;j<=n;j++)
			qzh[j]=(qzh[j-1]+dp[j])%mod;	
	}	
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		read();
		DP();
		cout<<(qzh[n]+qzh[0])%mod<<"\n";
	}
	return 0;
}
