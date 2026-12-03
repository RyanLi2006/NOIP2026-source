#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5005;
int C,T;
int n,P;
int a[N],b[N],ans=0;
int qp(int x,int p){
	int res=1;
	while(p){
		if(p&1)res=1LL*res*x%mod;
		x=1LL*x*x%mod;
		p>>=1;
	}
	return res;
}
bool chk(){
	for(int i=1;i<=n;i++){
		if(b[i]!=a[i]&&b[i]<i)return 0;
	}
	return 1;
}
void dfs(int u){
	//cout<<u<<"\n";
	if(u==n+1){
		if(chk()){
			int S=0;
			for(int j=1;j<=n;j++)S+=b[j];
			ans=(ans+qp(P,S))%mod;
		}
		return;
	} 
	b[u]=a[u];
	dfs(u+1);
	for(int j=1;j<=n;j++){
		if(j==a[u])continue;
		b[u]=j;
		dfs(u+1);
	}
} 
void sub1(){
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
void sol(){
	cin>>n>>P;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6){
		sub1();
		return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)sol();
	return 0;
}
