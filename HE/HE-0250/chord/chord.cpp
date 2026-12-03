#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	long long a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(a==b||max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
			continue;
		} 
		for(int j=1;j<=max(a,b);j++){
			if(min(a,b)+j>=max(a,b)){
				cout<<a*b<<endl;
				break;
			}
			if(max(a+j,b+j)%min(a+j,b+j)==0){
				cout<<max(a+j,b+j)<<endl;
				break;
			}
		}
	}
	return 0;
} 
