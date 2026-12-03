#include<bits/stdc++.h>
using namespace std;
const long long N=1000000007;
int a[5001],p,n,ans;
long long qlm(long long ap,long long k){
	long long c=1;
	for (int i=1;i<=k;i<<=1){
		if (k&i) c=c*ap%N;
		ap=ap*ap%N;
	}
	return c;
}
int dfs(int k,int c){
	if (k==n+1) return qlm(p,c);
	int at=a[k],ans=0;
	for (int i=0;i<=n;i++){
		if (at!=0 && i==0) continue;
		if (a[i]==k && k!=i) continue;
		a[k]=i;
	    ans=(ans+dfs(k+1,c+i))%N;
		a[k]=at;
	}
	return ans%N;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	for (int T=1;T<=t;T++){
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		cout<<dfs(1,0);
	}
	return 0;
}
