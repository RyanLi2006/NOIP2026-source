#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		bool flag=false;
		long long a,b,ans=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
		}else{
			long long a0=a,b0=b;
			while(max(a,b)>=2*min(a,b)){
				if(max(a,b) % min(a,b)==0){
					ans=max(a,b);
					cout<<ans<<"\n";
					flag=true;
					break;	
				}
				a++;
				b++;	
			}
			if(flag==false){
				ans=a0*b0;
				while(ans%a0==0 && ans%b0==0){
					ans/=10;
				}
				cout<<ans*10<<"\n";
				}
		}
	}
	return 0;
}
