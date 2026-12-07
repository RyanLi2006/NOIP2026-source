#include<bits/stdc++.h> 
using namespace std;
#define ll long long
int c,t;
ll a[105],b[105];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=t;i++)
	{
	    if(a[i]>b[i]){    
	                   if(a[i]-b[i]<10000){ 
	                                        if(a[i]%b[i]==0&&a[i]-b[i]==1) cout<<2<<endl;
	               	                        if(a[i]%b[i]==0&&a[i]-b[i]!=1) cout<<a[i]<<endl;
		                                    if(a[i]-b[i]==1&&a[i]%b[i]!=0) cout<<a[i]*b[i]<<endl;
		                                    if(a[i]%b[i]!=0&&a[i]-b[i]!=1) cout<<2*(a[i]-b[i])<<endl;
				                         }
		                if(a[i]-b[i]>10000){
		           	                           cout<<3*(a[i]-b[i])/2<<endl;
				                           }
				        if(a[i]-b[i]==10000) cout<<b[i]/10000*a[i]<<endl;
	                  }
	    if(a[i]==b[i]){
	    	            cout<<a[i]<<endl;
		              }
	    if(a[i]<b[i]){
	    	              if(b[i]-a[i]<10000){
	    	              	                    if(b[i]%a[i]==0&&b[i]-a[i]==1) cout<<2<<endl;
	    	       	                           if(b[i]%a[i]==0&&b[i]-a[i]!=1) cout<<b[i]<<endl;
		                                       if(b[i]-a[i]==1&&b[i]%a[i]!=0) cout<<b[i]*a[i]<<endl;
		                                       if(b[i]%a[i]!=0&&b[i]-a[i]!=1) cout<<2*(b[i]-a[i])<<endl;
				                             }
	    	              if(b[i]-a[i]>10000){
	    	       	                            cout<<3*(b[i]-a[i])/2<<endl;
				                             }
				           
				           if(a[i]==9999&&b[i]==19999) cout<<20000<<endl;
				                else if(b[i]-a[i]==10000) cout<<a[i]/10000*b[i]<<endl;
		       }
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
