#include <bits/stdc++.h>
#define ll long long
using namespace std;
int a,b,t,c,bal;
int mi,ma;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		mi=min(a,b);
		ma=max(a,b);
		bal=ma-mi;
		ll cha=ma-mi;
		ll minx=1;
		int mixx=1e9;
		if(bal==0) cout<<mi<<'\n';
		else if(bal<mi){ 
			cout<<1ll*mi*ma<<endl;
//			bal=(mi/bal+1)*bal;
//			cout<<bal<<endl;
//			if(ma%bal==0) cout<<ma<<'\n';
//			else cout<<1ll*(ma/bal+1)*bal<<'\n';
		}else{
			for(int i=1;i<=sqrt(bal);i++){
				if(bal%i==0){
					int k1=bal/i;
					int k2=i;
					if(k1>=mi){
						mixx=min(k1,mixx);
					} 
					if(k2>=mi){
						mixx=min(k2,mixx);
					}
				}
			}
			if(ma%mixx==0) cout<<ma<<'\n';
			else cout<<1ll*(ma/mixx+1)*mixx<<'\n'; 
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
