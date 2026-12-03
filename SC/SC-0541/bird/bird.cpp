#include<bits/stdc++.h>
#include<ctime>
using namespace std;
#define int long long
const int mod=1e9+7;
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;b>>=1;
	}
	return ret;
}
int C,T,n,p,a[5005],b[5005];
void dfs(int p){
	if(p==n+1){
		int r=0,sum=0;bool w=1;
		for(int i=1;i<=n;i++){
			
		}
	}
	for(int i=0;i<=n;i++){
		b[p]=i;dfs(p+1);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	srand(time(0));
	while(T--){
		cin>>n>>p;int ans=0;
		for(int i=1;i<=n;i++){cin>>a[i];}
		for(int i=0;i<=n*n;i++){
			ans+=qpow(p,i)*(rand()*rand()%n)%mod;
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
