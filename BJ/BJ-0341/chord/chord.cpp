#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
    int c,t;
   
    cin>>c>>t;
   
    while(t--){
	    int a,b;
	   
	    cin>>a>>b;
	   
	    if(a==b){
		   cout<<a<<endl;
		   continue;
	    }
	   
	    if(a>b) swap(a,b);
		
		int c=b-a,gcd=__gcd(a,b),ans=a*b/gcd;
	
		for(int i=1;i<=c;i++){
			int ma=a+i,mb=b+i;
			
			gcd=__gcd(ma,mb);
			
			if(ma*mb/gcd<ans){
				ans=ma*mb/gcd;
				break;
			}
		}
		
		cout<<ans<<endl;
   }
}
