#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
	while(b){
		int c=b,d=a%b;
		a=c,b=d;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
    while(t--){
    	cin>>a>>b;
    	long long ans=1e18;
    	if(b-a==1||b-a==-1){
    		cout<<a*b<<"\n";
    		continue;
		} 
    	for(long long x=0;x<=abs(a-b);x+=gcd(a+x,b+x)) ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
    	cout<<ans<<"\n"; 
	}
}
