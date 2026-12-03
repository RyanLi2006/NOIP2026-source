#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
	while(a%b!=0){
		long long x=a;
		a=b;
		b=x%b;
	}
	return b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c<=9){
		while(t--){
			cin>>a>>b;
			long long ans=1e9;
			if(a==b){cout<<a<<endl;continue;}
			if(abs(a-b)==1){cout<<a*b<<endl;continue;}
			for(int i=1;i<=a*b;i++){
				long long x=a+i,y=b+i;
				ans=min(ans,x*y/gcd(x,y));
				cout<<x<<' '<<y<<' '<<gcd(x,y)<<endl;
			}
			cout<<ans<<endl;
		}
    }
    if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<endl;
		}
    }
	return 0;
}
