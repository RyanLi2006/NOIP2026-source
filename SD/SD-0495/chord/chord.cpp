#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int ans=a*b/gcd(a,b);
		int now=a-b,now2=now;
		int k_1=ceil(1.0*b/now);
		ans=min(ans,k_1*(k_1+1)*now);
		for(int k2=2;k2*k2<=now2;k2++){
			if(now%k2==0){
				int y=now2/k2;
				int k1=ceil(1.0*b/y);
//				cout<<y<<' '<<k1<<' '<<k2<<endl;
				ans=min(ans,k1*(k1+k2)*y);
				while(now%k2==0) now/=k2;
			}
		}
		if(now!=1){
			int y=now2/now;
			int k1=ceil(1.0*b/y);
			ans=min(ans,k1*(k1+now)*y);
		}
		cout<<ans<<'\n';
	}
	return 0; 
}
/*
0 1
999999999 1000000000

0 1
398999 1198999
*/
