#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long x=1;
		long long a,b;
		cin>>a>>b;
		long long c;
		if(a<b){
			c = a;
			a = b;
			b = c;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a-b > b){
			long long c= (a-b)-b +a;
			cout<<c<<'\n';
		}else{
			cout<<a*b<<'\n';
		}
		
	}
	
	return 0;
} 
