#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,mod=13331;
int f(int x,int p){
	int num=p,ans=1;
	while(x){
		if(x&1){
			ans*=num;
		}
		num*=num;
		num%=mod;
		x=x>>1;
	}
	return ans%mod;
}
int random(int q){
	return rand()*rand()%q;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		while(q--){
			cout<<f(t,random(200))<<' ';
		}
	}
	return 0;
}
