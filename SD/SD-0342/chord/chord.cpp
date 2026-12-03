#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a/b==1){
			cout<<a*b<<endl;
			continue;
		}
		int k1=(a+1)/(b+1);
		int k2=a/b;
		cout<<k2<<endl;
		int k=min(k1,k2);
		cout<<a+(a-k*b)/(k-1)<<endl;
	}
	return 0;
} 

