#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
    cin>>c>>t;
    while(t--){
    	cin>>a>>b;
    	int chu=a*b/(__gcd(a,b));
    	if(abs(a-b)==1){
    		cout<<chu<<"\n";
    		continue;
		} 
    	if(max(a,b)%min(a,b)==0){
    		cout<<max(a,b)<<"\n";
    		continue;
		}
		int res=chu;
		int flag=1;
    	for(int i=1;max(a,b)+i<chu;i++){
    		int a1=a+i;
    		int b1=b+i;
    		if(max(a1,b1)%min(a1,b1)==0){
    			cout<<max(a1,b1)<<"\n";
    			flag=0;
    			break;
			}
			res=min(res,a1*b1/(__gcd(a1,b1)));
		} 
		if(flag)cout<<res<<"\n";
	}
	
	
	
	
	return 0;
}
