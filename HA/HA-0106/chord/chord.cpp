#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,ans=1e18;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		ans=a*b;
		if(a>b) swap(a,b);
		int del=b-a;
		if(C<=9||(C>=13&&C<=15)){
			for(int nb=b;nb<=b+1e5;nb++){
				int na=nb-b+a;
				ans=min(ans,lcm(del,nb)/del*na);
			}
			cout<<ans<<endl;
		}
		else if(C>=10&&C<=12){
			cout<<ans<<endl;
		}
		else if(C>=16&&C<=18){
			int nb=((b-1)/del+1)*del;
			int na=nb-b+a;
			cout<<lcm(del,nb)/del*na<<endl;
		}
		else{
			for(int nb=b;nb<=b+1e5;nb++){
				int na=nb-b+a;
				ans=min(ans,lcm(del,nb)/del*na);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
