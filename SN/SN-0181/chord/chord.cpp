#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		else{
			if(abs(a-b)%2!=0){
				cout<<abs(a-b)*2<<endl;
				continue;
			}
			else{
			long long tot=abs(a-b);
				while(tot>min(a,b)){
					tot/=2;
				}
				for(int i=3;;i++){
					if(tot*i>=max(a,b)){
						tot*=i;
						break;
					}
				}
				cout<<tot<<endl;
				continue;
		}
		}
	}
	return 0;
}
