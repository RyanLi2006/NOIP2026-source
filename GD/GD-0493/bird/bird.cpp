#include<cstdio>
#include<iostream>
using namespace std;
const long long mod=1e9+7;
long long ans=0;
long long ksm(long long ta,long long tb){
	long long ks=1;
	while(tb){
		if(tb&1)ans=(ans*ta)%mod;
		ta=(ta*ta)%mod;
		tb=tb>>1;
	//get-ksm
	}
	return ks%mod;
//get-ksm
}
int a[100005];
int vis[100005];
int c,t,n,p,
void dfs(int tx){
	if(tx>n){
		for(int i=1;i<=n;i=i+1)
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	return 0;
//t3-end--
}
//failed-to-code
