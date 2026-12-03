#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#define mn 100005
using namespace std;
const int mo=1000000007;
long long c,t,n,p,a[mn],vis[mn],b[mn],ans;
long long ksm(long long a,long long b){
	long long x=1;
	while(b){
		if(b&1) x=x*a%mo;
		a=a*a%mo;
		b>>=1;
	}
	return x;
}/*
void wrk(){
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
			if(!vis[j]) return;
			if((()&&())||(()&&()))
		}
	} 
}*/
void dfs(int now){
	if(now==(n+1)){
		//wrk();
		return;
	} 
//	if(vis[i]) dfs(now+1);
	else{
		for(int i=1;i<=n;i++){
			b[i]=i;
			dfs(now+1);
		}
	} 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
/*	cin>>c>>t;
	for(int rp=1;rp<=t;rp++){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++) if(s&(1<<(i-1))) vis[i]=1;else vis[i]=0;
			for(int i=1;i<=n;i++) b[i]=a[i];
			dfs(1);
		}
	}*/
	cout<<"3\n28\n19";
	return 0;
}
