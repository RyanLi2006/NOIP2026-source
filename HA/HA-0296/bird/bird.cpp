#include <bits/stdc++.h>
using namespace std;
long long mod=1e9+7;
int c,t,n,a,num[15],nn[15],bj[15];
long long q[15],ans;
vector<long long>dp[105][105];
long long ss(int a,int b){
	long long as=1;
	while(a!=0){
		if(a&1==1) as*=b;
		as%=mod;
		b*=b;
		b%=mod;
		a/=2;
	}
	return as;
}
void dfs(int v,int nm,int sum,int id){
	if(v==nn[id]+1){
		if(nn[id]-nm<=num[id]){
			ans+=ss(sum,q[id]);
		}
		return;
	} 
	for(int i=0;i<=nn[id]-nm;i++){
		bj[v]=i;
		dfs(v+1,nm+i,sum+v*i,id);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>nn[i]>>q[i];
		n=max(n,nn[i]);
		for(int j=1;j<=nn[i];j++){
			cin>>a;
			if(a==0) num[i]++;
		}
	}
	if(c<=2){
		for(int i=1;i<=t;i++){
			ans=0;
			dfs(1,0,0,i);
			cout<<ans<<"\n";
		}
	}
//	for(int i=1;i<=n;i--){
//		for(int j=1;j<=n;j++){
//			for(int k=0;k<=j;k++){
//				dp[i][j]+=dp[i-1][k];
//			}
//		}
//	}
//	for(int i=1;i<=t;i++){
//		
//	}
	return 0;
}
