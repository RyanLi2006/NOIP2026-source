#include<bits/stdc++.h>
using namespace std;
int a[5010],p,n;
const int mod=1e9+7;
long long mypow(int k){
	long long ans=1,sum=p;
	while(k>0){
		if(k%2==1) ans=ans*sum%mod;
		sum=sum*sum%mod;
	}
	return ans;
}
int w[20];
long long dfs(int x,int sum,int s){
	if(x==n+1){
		return mypow(sum);
	}
	return 1;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<dfs(1,0,1);
		}
	}
	return 0;
}