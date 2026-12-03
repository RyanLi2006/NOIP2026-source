#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	//ios::sync_with_stdio(false);
	//cin.tie(0);
    cin>>c>>t;
    while(t--){
		long long a,b;cin>>a>>b;
		
		if(a>b)swap(a,b);
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if((b/a)*a==b){
			cout<<b;
			continue;
		}
		long long k=b-a,ans=a*b;
		for(long long p=a;p<=(a/k+1)*k;p++){
			//cout<<p<<endl;
			//if(p==1e6)cout<<1111;
			ans=min(ans,p*(p+k)/(__gcd(p,p+k)));
		}
		cout<<ans<<endl;
    }
    
    //AFO.
	//NOIP 2026 RP++ .
	return 0;
}
