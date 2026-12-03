#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,T,n,p,ans=0;
int qpow(int a,int x){
	int res=1;
	while(x){
		if(x&1) res=res*a%mod;
		a=a*a%mod;x>>=1;
	}
	return res;
}
int num[N];
void dfs(int step){
	int sum=0;
	for(int i=1;i<=n;i++) sum+=num[i];
	ans=(ans+qpow(p,sum))%mod;	
	for(int l=1;l<=step;l++){
		for(int r=l-1;r<=n;r++){
			for(int k=l;k<=r;k++) num[i]=step;
			dfs(step+1);
		}
	}
}
void solveb(){
	
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],num[i]=a[i];
		if(n==1) cout<<(1+p)%mod<<"\n";
		else if(c==1||c==2) solve();
		else if(c==4||c==5||c==10||c==14||c==20||c==21) solveb();
	}
	return 0;
}
