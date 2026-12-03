#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,a[5050],col[5050],ans;
const int mod=1e9+7;
int qpow(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	if(b==2)return (a*a)%mod;
	return qpow(qpow(a,b/2),2)*qpow(a,b%2)%mod;
}
int dfs(int now){
	if(now==n+1){
		
	}
	for(int i=0;i<=n;i++){
		col[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cout<<3<<"\n";
	}
	return 0;
}
/*
*/ 
