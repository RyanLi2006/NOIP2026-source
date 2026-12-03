#include<bits/stdc++.h>
#define LL long long
using namespace std;
const LL N=1e9+5;
LL a,b;
LL mygcd(LL a,LL b){
	if(b==0) return a;
	return mygcd(b,a%b);
}
LL mylcm(LL a,LL b){
	return a/mygcd(a,b)*b;
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<"\n";
		return ;
	}
	LL C=a-b,n=a-b;
	if(a-b<b){
		LL ans=N*N;
		for(LL i=1;i*i<=a;i++){
			ans=min({ans,mylcm(a+i,b+i),mylcm(a+a/i,b+a/i)});
		}
		cout<<min(ans,mylcm(a,b))<<"\n";
		return ;
	}
	LL k=1;
	for(LL i=1;i*i<=C;i++){
		if(n%i==0){
			if(i>=b) k=max(k,C/i);
			if(n/i>=b) k=max(k,C/(n/i));
		}
	}
	LL x=(a-b)/k-b;
	cout<<mylcm(a+x,b+x)<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int __,_;cin>>__>>_;
	while(_--) solve();
	return 0;
} 
