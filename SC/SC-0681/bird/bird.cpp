#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
ll c,T,n,a[N],p,ans,cnt;
ll fast(int a,int b){
	ll cnt=1;
	while(b){
		if(b&1) cnt=cnt*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return cnt;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<fast(p,a[1])+fast(p,1)<<"\n";
		}
		if(n==2){
			cout<<fast(p,a[1]+a[2])+fast(p,1+a[2])+fast(p,2)+fast(p,4)+fast(p,a[1]+2)<<"\n";
		}
	}
	return 0;
}