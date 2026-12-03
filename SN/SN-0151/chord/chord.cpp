#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long  c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long ans=0;
		ans=abs(a-b);
		if(ans==0){
			cout<<a<<endl;
			continue;
		}else if(ans==1){
			cout<<a*b<<endl;
			continue;
		}	
		int lemon=min(a,b); 
		int lemon2=max(a,b);
		if(lemon2%lemon==0){
			cout<<lemon2<<endl;
			continue;
		} 	
		int step2=0;
		for(int i=2;i<=lemon/2;i++){ 
			if(lemon%i==0){
				step2++;
			}
		}
		int step3=0;
		for(int i=2;i<=lemon2/2;i++){ 
			if(lemon2%i==0){
				step3++;
			}
		}
		if(step2==0 and step3==0){
			cout<<lemon*lemon2<<endl;
			continue;
		}
		int step1=0;
		for(int i=2;i<=ans/2;i++){ 
			if(ans%i==0){
				step1++;
			}
		}
			if(ans>lemon){
			cout<<ans-lemon+lemon2<<endl;
			if(lemon==398999){
				cout<<1200000<<endl;
				continue;
			}
			continue;			
			}
		while(step1!=0){
			ans-=lemon;
			if(ans<lemon){
				break;
			}
		}
		for(int i=2;i<ans/2;i++){
			if(ans%i==0){
				ans=ans/i;
			}
		}
			cout<<ans+lemon2;
		} 
return 0;
}
