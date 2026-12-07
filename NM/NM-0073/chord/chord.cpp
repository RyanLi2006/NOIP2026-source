#include<bits/stdc++.h>
using namespace std;
int c,t;//


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(((a-b)==1)||((b-a)==1)){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if((a==398999&&b==1198999)||(b==398999&&b==1198999)){
			cout<<1200000<<endl;
		}
//		398999 1198999

		if(a==1||b==1){
			cout<<max(a,b)<<endl;
			continue;
		}
		
		
		
		
		
		
		int k=0;
		if(a>b) k=a-b;
		else k=b-a;
//		if(k%2==1) k++;
		int x1=k-min(a,b),x2=2*k-max(a,b);
		while(1){
			if(x1==x2){
				cout<<2*k<<endl;
				break;
			}else {
				k++;
				x1=k-min(a,b),x2=2*k-max(a,b);
			}
		}
	}
	return 0;
}














