#include<bits/stdc++.h>
using namespace std;
int mod=1000000007;
int n,p,a[5010],ans;
int qpow(int a,int b){
	if(b==0){
		return 1;
	}
	if(a==1){
		return 1;
	}
	int l=qpow(a,b/2);
	if(b%2){
		return l*l%mod *a%mod;
	}
	else{
		return l*l%mod;
	}
}
void add(){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
	}
	ans+=qpow(p,sum);
}
void dfs(int k){
	if(k>n){
		add();
	}
	for(int i=1;i<=k;i++){
		int bf=a[i];
		a[i]=k;
		for(int j=k;j<=n;j++){
			int bff=a[j];
			a[j]=k;
			dfs(k+1);
			a[j]=bff;
		}
		a[i]=bf;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
