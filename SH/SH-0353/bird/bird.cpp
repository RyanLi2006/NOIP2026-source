#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qpow(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	int cur=qpow(x,y/2);
	cur=cur*cur%mod;
	if(y&1) cur=cur*x%mod;
	return cur;
}
int c,t,n,p,ans;
int a[11],b[11];
void check(){
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=b[i];j++){
			if(b[j]<=i){
				if(b[j]!=a[j]) return ;
 				for(int k=j+1;k<=n;k++){
 					if(b[k]<=j&&b[k]!=a[k]) return ;
				}
				for(int k=1;k<j;k++){
					if(b[k]>=j&&b[k]!=a[k]) return ;
				}
			} 
		}
	}
	for(int i=1;i<=n;i++){
		if(b[i]==a[i])continue;
		if(b[i]<i){
			if(b[b[i]]>=i||b[b[i]]==0) return ;
		}
		if(b[i]>i){
			if(b[b[i]]<=i||b[b[i]]==0) return ;
		}
	}
	int sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	ans=(ans+qpow(p,sum))%mod;
}
void dfs(int x){
	if(x==n+1){
//		cout<<endl;
		check();
		return ;
	}
	if(a[x]==0){
	 b[x]=0;
	 dfs(x+1);
	}
	for(int i=1;i<=n;i++) {
		b[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cout<<qpow(2,2)+qpow(2,3)+qpow(2,4)<<endl; 
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
		dfs(1);
		cout<<ans<<endl;
	}
} 
/*
5 352823023
2 1 1 4 3
*/
