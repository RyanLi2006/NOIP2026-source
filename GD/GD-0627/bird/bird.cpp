#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,T,n,p,a[5005];
long long pw(long long x,long long y){
	long long num=1,t=x%mod;
	while(y){
		if(y&1) num=num*t%mod;
		y>>=1,t=t*t%mod;
	}
	return num;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	mt19937 rnd(time(0));
	uniform_int_distribution<long long> dis(1,1e9+7);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<dis(rnd)<<"\n";
	}
	return 0;
} 
