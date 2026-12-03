#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int lcm(int x,int y,int d){
	return x*y/d;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=max(a,b)-min(a,b),ans=1e18;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				if(a%i){
					ans=min(ans,lcm(i-a%i+a,i-b%i+b,i));
				}
				else{
					ans=min(ans,lcm(a,b,i));
				}
				if(a%(d/i)){
					ans=min(ans,lcm((d/i)-a%(d/i)+a,(d/i)-b%(d/i)+b,d/i));
				}
				else{
					ans=min(ans,lcm(a,b,d/i));
				}
			}		
		}
		cout<<ans<<"\n";
	}
	return 0;
} 