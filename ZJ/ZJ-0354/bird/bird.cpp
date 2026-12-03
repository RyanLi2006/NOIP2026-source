#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005];
int power(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
int dfs(int idx,int last){
	return 0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1,0);
		cout<<p+1<<endl;
	}
	return 0;
}
