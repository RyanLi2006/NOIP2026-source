#include<bits/stdc++.h>
using namespace std;
//long long
long long c,t,a,b,s,op,ox,ans=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>op>>ox;
		a=min(op,ox);
		b=max(op,ox);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		ans=1e18;
		if(c<=9){	
			for(int i=0;i<=4000;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<endl;
			continue;
		}
		if(c>=10&&c<=12){
			cout<<a*b<<endl;
			continue;
		}
		if(c>=13&&c<=15){
			for(int i=1;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			for(int i=1;i<=b-a;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}

