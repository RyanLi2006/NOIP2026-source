#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long  c,t,n,q;
	long long w,k,b,y,r,tidai;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
           for(int j=1;j<=n;j++){
	        cin>>w;
			}
	        for(int p=1;p<=n;p++){
	        cin>>k;
			}
	        for(int x=1;x<=q;x++){
	        cin>>b>>y>>r;
	         for(int z=1;z<=q;z++){
	        	if(z<r&&b>=w){b+=w;tidai=y+1;cout<<b+1<<' '<<tidai;break;}
	        	else if(z<r&&b<w){tidai=y-1;cout<<b<<' '<<tidai;break;}
	        	else if(z=r&&b<w){b+=w;tidai=y+1;cout<<b<<' '<<tidai;break;}
			}
		
	       
			
	      
	     }
		 }
	return 0;
}


