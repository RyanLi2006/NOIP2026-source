#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int lcm(int a,int b){
	int g=__gcd(a,b);
	return a/g*b;
}
signed main() { 
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b;
			continue;
		}
		int s=INT_MAX;
		for(int i=0;i<=abs(a-b);i++){
			s=min(s,lcm(a+i,b+i)); 
		}
		cout<<s<<endl;
	}
	return 0;
}
