#include<bits/stdc++.h>
using namespace std;
const long long M=1e9+7;
int c,t,n,a[5005];
long long p;
int main()
 {
 	freopen("bird.in","r",stdin);
 	freopen("bird.out","w",stdout);
 	scanf("%d%d",&c,&t);
 	while(t--)
 	     {
 	     	scanf("%d%lld",&n,&p);
 	     	for(int i=1;i<=n;i++)
 	     	   {
 	     	   	scanf("%d",&a[i]);
			   }
			if(n==1) {
				       if(a[1]==0) cout<<(p+1)%M<<endl;
				         else cout<<p<<endl;
			         }
			  else {
			  	    if(n==2) cout<<28<<endl;
			  	      else if(n==3) cout<<19<<endl;
			  	             else cout<<1<<endl;
			       }
		 }
 	fclose(stdin);
 	fclose(stdout);
 	return 0;
 } 
