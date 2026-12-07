#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int M=5*1e5+10;
LL c,t;
LL n,q;
LL a[M],b[M],x[M],y[M],r[M];
bool f[M];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	 {
	 	memset(a,0,sizeof(a));
	 	memset(b,0,sizeof(b));
	 	memset(x,0,sizeof(x));
	 	memset(y,0,sizeof(y));
	 	memset(r,0,sizeof(r));
	 	cin>>n>>q;
	 	for(int i=1;i<=n;i++)
	 	 cin>>a[i];
	 	for(int i=1;i<=n;i++)
	 	 cin>>x[i];
	 	for(int i=1;i<=q;i++)
	 	 cin>>b[i]>>y[i]>>r[i];
	 	for(int i=1;i<=q;i++)
	 	{
	 		memset(f,false,sizeof(f));
	 		LL cnt=1;
	 		if(x[n]>y[i])
	 		 while(x[cnt]<y[i])
	 		  cnt++;
	 		int sum=0;
		    for(int j=1;j<=r[i];j++)
		     {
		     	if(cnt==n||x[n]<y[i]) break;
		     	if(sum==0) y[i]++;
		     	      else y[i]--; 
		  	    if(x[cnt]==y[i]&&f[cnt]==false)
		  	     	if(a[cnt]<=b[i]) {
		  	     		                b[i]+=a[cnt];
		  	     		                f[cnt]=true;
		  	     		                cnt++;
		  	     		                sum=0;
					                 }
		  	     	            else {
		  	     	            	    sum=-1;
		  	     	            	    cnt--;
								     }
		     }
		    cout<<b[i]<<" ";
	 	} 
	 	cout<<endl;
	 }
	fclose(stdin);
	fclose(stdout);
	return 0;
}
