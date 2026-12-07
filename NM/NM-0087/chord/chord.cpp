#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b,mn=1e9+10;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
		}else if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
		}else{
			for(int j=1;j<=abs(a-b);j++){
				mn=min(mn,(a+j)*(b+j)/__gcd(a+j,b+j));
			}
			cout<<mn<<endl;
		}
	}
	return 0;
} 
