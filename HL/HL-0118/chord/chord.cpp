#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if (abs(a-b)==1){
        	cout<<a*b<<endl;
        	continue;
		}
        if (abs(a-b)<=10000){
        	long long y=0;
        	bool ch=false;
        	long long sum=0;		     
        	while(y<=100000){
        	    if ((a+y)%(b+y)==0 or (b+y)%(a+y)==0){
        	        sum=max(a+y,b+y);
        	        ch=true;
        	        break;
        	    }
        	    y++;
			}
			if (ch){
				cout<<sum<<endl;
			}
			else cout<<min(a,b)*100000<<endl;        	
		}
		else{
			long long x=0;
	        while(1){
	            long long ans=0;
	            if ((a+x)%(b+x)==0 or (b+x)%(a+x)==0){
	                ans=max(a+x,b+x);
	                cout<<ans<<endl;
	                break;
	            }
	            x++;
	        }			
		}
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}