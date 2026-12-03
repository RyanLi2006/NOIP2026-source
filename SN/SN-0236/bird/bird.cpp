//SN-0236 冯宇辰 西北工业大学附属中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int fyc=5005;
const int mod=1e9+7;
int c,T,n,s[fyc],t[fyc],ans,p;
int qpow(int n,int m){
	int s=1,t=n;
	while(m){
		if(m&1) s=(s*t)%mod;
		t=(t*t)%mod,m>>=1;
	}
	return (s+mod)%mod;
}
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++) sum+=t[i];
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	dfs(x+1);
	for(int i=1;i<=x;i++)
		for(int j=x;j<=n;j++){
			for(int k=i;k<=j;k++) t[k]=x;
			dfs(x+1);
		}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>s[i];
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
