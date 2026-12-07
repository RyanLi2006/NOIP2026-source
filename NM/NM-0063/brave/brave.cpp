#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a1,b,fx;
long long x1,y,tim,sum;
struct {
	   int a;
	   long long x;
	   bool tz;
       }mw[500005];
bool lm;
int main()
{
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int k=1;k<=t;k++)
    {
    	for(int i=1;i<=n;i++)
    	  {
    	  	 mw[i].a=0;
    	  	 mw[i].x=0;
		  }
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		 cin>>a1;
    		 mw[i].a=a1;
		}
        for(int i=1;i<=n;i++){
    		 cin>>x1;
    	     mw[i].x=1000000001+x1;
		}
		for(int l=1;l<=q;l++){
			lm=true;
		   	cin>>b>>y>>tim;
		   	fx=1;
		   	y+=1000000001;
		    for(int i=1;i<=n;i++)  mw[i].tz=true;	
		    sum=0;
	        for(int i=1;i<=tim;i++){
	        	bool zyz=true;
	        	y+=fx;
	        	for(int j=1;j<=n;j++){
	        	  	if(mw[j].x==y&&mw[j].tz==true&&mw[j].a!=0){
	        	  		if(mw[j].a<=b)  {
	        	  			mw[j].tz=false;
	        	  			b+=mw[j].a;
	        	  			lm=true;
	        	  			sum++;
						  }
						if(mw[j].a>b) {
						    if(lm==false) {
						    	zyz=false;
						    	break;
							}
							fx=-fx;
							lm=false;
						}
						break;
					  }
				  }	
			   if(zyz==false||sum==n) break;
			}
			cout<<b<<" ";
	    }
	cout<<endl;
}
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
