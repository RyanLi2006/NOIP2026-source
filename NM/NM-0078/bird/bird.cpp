#include<bits/stdc++.h>
using namespace std;
const int N=5555;
int c,t,n,p,a[N],mod=1e9+7;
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
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<f(n,a[random(1000)])<<endl;
	}
	return 0;
}
