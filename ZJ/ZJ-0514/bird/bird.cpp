#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,t,n,m,p,cnt,a[N],b[N],ans;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int nw,int s,int d){
	if(s>m)return ;
	if(d==n+1){
		b[s]++;
		return ;
	}
	for(int i=nw;i<=n;i++)dfs(i,s+i,d+1);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		m=n*(n+1)/2;
		for(int i=1;i<=1000;i++)b[i]=0;
		ans=0;
		for(int i=1;i<=n;i++)dfs(i,i,2);
		for(int i=m+1;i<=n*n;i++)b[i]=b[n*(n+1)-i];
		for(int i=n;i<=n*n;i++)ans=(ans+b[i]*qpow(p,i)%mod)%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
